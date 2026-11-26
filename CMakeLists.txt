cmake_minimum_required(VERSION 3.20)
project(Orderia VERSION 0.1.0 LANGUAGES C)
include(GNUInstallDirs)
include(CMakePackageConfigHelpers)
include(CheckLanguage)

option(ORDERIA_BUILD_TESTS "Build Orderia tests" OFF)
option(ORDERIA_STRICT_WARNINGS "Enable strict warnings on Orderia targets" ON)
option(ORDERIA_BUILD_ARCHIVED_TESTS "Run preserved module test sources against Orderia" ON)
option(ORDERIA_BUILD_MODULE_SOURCE_CHECKS "Compile preserved module implementations" OFF)

set(ORDERIA_SOURCES
    src/approx_adaptive_knots_u32.c
    src/argmax3_i32_experiment.c
    src/argmax5_i32_experiment.c
    src/argmin3_i32_experiment.c
    src/argmin5_i32_experiment.c
    src/bottom2_i32_experiment.c
    src/cell_max_index_u32.c
    src/cell_min_index_u32.c
    src/closest_of3_i32_experiment.c
    src/ctz_u64.c
    src/dedup_sorted_i32.c
    src/farthest_of3_i32_experiment.c
    src/checked_add_i64.c
    src/checked_mul_i64.c
    src/is_monotonic_dec_i32_experiment.c
    src/is_strict_dec_i32_experiment.c
    src/is_strict_inc_i32_experiment.c
    src/lookup_mirrored_i32.c
    src/lookup_wrapped_i32.c
    src/lut_base_delta_i32.c
    src/lut_delta_decode_i32.c
    src/lut_delta_encode_i32.c
    src/lut_linear_error_i32.c
    src/lut_pack_size_u32.c
    src/lut_piecewise_error_i32.c
    src/lut_sparse_index_u32.c
    src/mask_low_u64.c
    src/nearest_endpoint_i32.c
    src/nearest_endpoint_u32.c
    src/order_pair_i32.c
    src/poly_i32_bound_eval.c
    src/poly_i32_horner.c
    src/poly_i32_monotonic_hint.c
    src/poly_i32_shift_x.c
    src/poly_i32_sign_at.c
    src/poly_i32_symmetry_hint.c
    src/poly_i32_vertex_hint.c
    src/rank1_u64.c
    src/rank3_i32_experiment.c
    src/rank5_i32_experiment.c
    src/second_max5_i32_experiment.c
    src/second_min5_i32_experiment.c
    src/select_k_small_i32_experiment.c
    src/select1_u64.c
    src/sort_network8_i32.c
    src/sort2_i32.c
    src/sorted_gap_max_i32.c
    src/internal/popcount_u64.c
    src/top2_i32_experiment.c
    src/transition_max_gap_u32.c
    src/transition_min_gap_u32.c
    src/unique_sorted_count_i32.c
    src/vote_2oo4_bool.c
    src/vote_3oo4_bool.c
)
add_library(orderia STATIC ${ORDERIA_SOURCES})
add_library(Orderia::Orderia ALIAS orderia)
set_target_properties(orderia PROPERTIES EXPORT_NAME Orderia C_STANDARD 99 C_STANDARD_REQUIRED YES C_EXTENSIONS NO)
target_compile_features(orderia PUBLIC c_std_99)
target_include_directories(orderia PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)
if(ORDERIA_STRICT_WARNINGS)
  if(MSVC)
    target_compile_options(orderia PRIVATE /W4 /WX)
  else()
    target_compile_options(orderia PRIVATE -Wall -Wextra -Wpedantic -Werror)
  endif()
endif()

install(TARGETS orderia EXPORT OrderiaTargets ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
  INCLUDES DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(DIRECTORY include/orderia/ DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/orderia)
install(EXPORT OrderiaTargets FILE OrderiaTargets.cmake NAMESPACE Orderia:: DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Orderia)
configure_package_config_file(cmake/OrderiaConfig.cmake.in ${CMAKE_CURRENT_BINARY_DIR}/OrderiaConfig.cmake
  INSTALL_DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Orderia)
write_basic_package_version_file(${CMAKE_CURRENT_BINARY_DIR}/OrderiaConfigVersion.cmake VERSION ${PROJECT_VERSION} COMPATIBILITY SameMajorVersion)
install(FILES ${CMAKE_CURRENT_BINARY_DIR}/OrderiaConfig.cmake ${CMAKE_CURRENT_BINARY_DIR}/OrderiaConfigVersion.cmake
  DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Orderia)

if(ORDERIA_BUILD_TESTS)
  enable_testing()
  file(GLOB ORDERIA_TEST_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.c")
  file(GLOB ORDERIA_PUBLIC_HEADERS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/include/orderia/*.h")
  file(MAKE_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/generated")
  file(WRITE "${CMAKE_CURRENT_BINARY_DIR}/generated/all_headers.cpp" "")
  foreach(header IN LISTS ORDERIA_PUBLIC_HEADERS)
    get_filename_component(stem "${header}" NAME_WE)
    file(WRITE "${CMAKE_CURRENT_BINARY_DIR}/generated/header_${stem}.c" "#include <orderia/${stem}.h>int main(void) { return 0; }")
    add_executable("orderia_header_${stem}" "${CMAKE_CURRENT_BINARY_DIR}/generated/header_${stem}.c")
    target_link_libraries("orderia_header_${stem}" PRIVATE Orderia::Orderia)
    add_test(NAME "Orderia_header_${stem}" COMMAND "orderia_header_${stem}")
    file(APPEND "${CMAKE_CURRENT_BINARY_DIR}/generated/all_headers.cpp" "#include <orderia/${stem}.h>")
  endforeach()
  file(APPEND "${CMAKE_CURRENT_BINARY_DIR}/generated/all_headers.cpp" "int main() { return 0; }")
  check_language(CXX)
  if(CMAKE_CXX_COMPILER)
    enable_language(CXX)
    add_executable(orderia_all_headers_cpp "${CMAKE_CURRENT_BINARY_DIR}/generated/all_headers.cpp")
    target_link_libraries(orderia_all_headers_cpp PRIVATE Orderia::Orderia)
    if(ORDERIA_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options(orderia_all_headers_cpp PRIVATE /W4 /WX)
      else()
        target_compile_options(orderia_all_headers_cpp PRIVATE -Wall -Wextra -Wpedantic -Werror)
      endif()
    endif()
    add_test(NAME Orderia_all_headers_cpp COMMAND orderia_all_headers_cpp)
  endif()
  foreach(test_source IN LISTS ORDERIA_TEST_SOURCES)
    get_filename_component(stem "${test_source}" NAME_WE)
    string(SHA1 test_hash "${test_source}")
    string(SUBSTRING "${test_hash}" 0 12 test_id)
    set(test_target "orderia_test_${test_id}")
    add_executable("${test_target}" "${test_source}")
    target_link_libraries("${test_target}" PRIVATE Orderia::Orderia)
    target_compile_features("${test_target}" PRIVATE c_std_99)
    if(ORDERIA_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options("${test_target}" PRIVATE /W4 /WX /UNDEBUG)
        target_compile_definitions("${test_target}" PRIVATE _CRT_SECURE_NO_WARNINGS)
      else()
        target_compile_options("${test_target}" PRIVATE -Wall -Wextra -Wpedantic -Werror -UNDEBUG)
      endif()
    endif()
    add_test(NAME "Orderia_${test_id}" COMMAND "${test_target}")
  endforeach()

  if(ORDERIA_BUILD_MODULE_SOURCE_CHECKS)
    file(GLOB_RECURSE ORDERIA_MODULE_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/modules/*/src/*.c")
    if(ORDERIA_MODULE_SOURCES)
      add_library(orderia_module_sources OBJECT EXCLUDE_FROM_ALL ${ORDERIA_MODULE_SOURCES})
      target_include_directories(orderia_module_sources PRIVATE tests/legacy_include modules)
      target_compile_features(orderia_module_sources PRIVATE c_std_99)
      if(ORDERIA_STRICT_WARNINGS)
        if(MSVC)
          target_compile_options(orderia_module_sources PRIVATE /W4 /WX)
        else()
          target_compile_options(orderia_module_sources PRIVATE -Wall -Wextra -Wpedantic -Werror)
        endif()
      endif()
    endif()
  endif()

  if(ORDERIA_BUILD_ARCHIVED_TESTS)
    set(ORDERIA_API_DEFINITIONS
      pc_approx_adaptive_knots_u32=orderia_approx_adaptive_knots_u32
      pc_argmax3_i32_experiment=orderia_argmax3_i32_experiment
      pc_argmax5_i32_experiment=orderia_argmax5_i32_experiment
      pc_argmin3_i32_experiment=orderia_argmin3_i32_experiment
      pc_argmin5_i32_experiment=orderia_argmin5_i32_experiment
      pc_bottom2_i32_experiment=orderia_bottom2_i32_experiment
      pc_cell_max_index_u32=orderia_cell_max_index_u32
      pc_cell_min_index_u32=orderia_cell_min_index_u32
      pc_checked_add_i64=orderia_checked_add_i64
      pc_checked_mul_i64=orderia_checked_mul_i64
      pc_closest_of3_i32_experiment=orderia_closest_of3_i32_experiment
      pc_ctz_u64=orderia_ctz_u64
      pc_dedup_sorted_i32=orderia_dedup_sorted_i32
      pc_farthest_of3_i32_experiment=orderia_farthest_of3_i32_experiment
      pc_is_monotonic_dec_i32_experiment=orderia_is_monotonic_dec_i32_experiment
      pc_is_strict_dec_i32_experiment=orderia_is_strict_dec_i32_experiment
      pc_is_strict_inc_i32_experiment=orderia_is_strict_inc_i32_experiment
      pc_lookup_mirrored_i32=orderia_lookup_mirrored_i32
      pc_lookup_wrapped_i32=orderia_lookup_wrapped_i32
      pc_lut_base_delta_i32=orderia_lut_base_delta_i32
      pc_lut_delta_decode_i32=orderia_lut_delta_decode_i32
      pc_lut_delta_encode_i32=orderia_lut_delta_encode_i32
      pc_lut_linear_error_i32=orderia_lut_linear_error_i32
      pc_lut_pack_size_u32=orderia_lut_pack_size_u32
      pc_lut_piecewise_error_i32=orderia_lut_piecewise_error_i32
      pc_lut_sparse_index_u32=orderia_lut_sparse_index_u32
      pc_mask_low_u64=orderia_mask_low_u64
      pc_nearest_endpoint_i32=orderia_nearest_endpoint_i32
      pc_nearest_endpoint_u32=orderia_nearest_endpoint_u32
      pc_order_pair_i32=orderia_order_pair_i32
      pc_poly_i32_bound_eval=orderia_poly_i32_bound_eval
      pc_poly_i32_horner=orderia_poly_i32_horner
      pc_poly_i32_monotonic_hint=orderia_poly_i32_monotonic_hint
      pc_poly_i32_shift_x=orderia_poly_i32_shift_x
      pc_poly_i32_sign_at=orderia_poly_i32_sign_at
      pc_poly_i32_symmetry_hint=orderia_poly_i32_symmetry_hint
      pc_poly_i32_vertex_hint=orderia_poly_i32_vertex_hint
      pc_rank1_u64=orderia_rank1_u64
      pc_rank3_i32_experiment=orderia_rank3_i32_experiment
      pc_rank5_i32_experiment=orderia_rank5_i32_experiment
      pc_second_max5_i32_experiment=orderia_second_max5_i32_experiment
      pc_second_min5_i32_experiment=orderia_second_min5_i32_experiment
      pc_select1_u64=orderia_select1_u64
      pc_select_k_small_i32_experiment=orderia_select_k_small_i32_experiment
      pc_sort2_i32=orderia_sort2_i32
      pc_sort_network8_i32=orderia_sort_network8_i32
      pc_sorted_gap_max_i32=orderia_sorted_gap_max_i32
      pc_top2_i32_experiment=orderia_top2_i32_experiment
      pc_transition_max_gap_u32=orderia_transition_max_gap_u32
      pc_transition_min_gap_u32=orderia_transition_min_gap_u32
      pc_unique_sorted_count_i32=orderia_unique_sorted_count_i32
      pc_vote_2oo4_bool=orderia_vote_2oo4_bool
      pc_vote_3oo4_bool=orderia_vote_3oo4_bool
    )
    file(GLOB_RECURSE ORDERIA_MODULE_TESTS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/modules/*/tests/*.c")
    foreach(test_source IN LISTS ORDERIA_MODULE_TESTS)
      file(READ "${test_source}" test_text)
      if(test_text MATCHES "pc_binary_to_offset_i32|pc_offset_to_binary_i32")
        continue()
      endif()
      file(RELATIVE_PATH relative_test "${CMAKE_CURRENT_SOURCE_DIR}/modules" "${test_source}")
      string(SHA1 test_hash "${relative_test}")
      string(SUBSTRING "${test_hash}" 0 12 test_id)
      add_executable("orderia_module_test_${test_id}" "${test_source}")
      target_link_libraries("orderia_module_test_${test_id}" PRIVATE Orderia::Orderia)
      target_include_directories("orderia_module_test_${test_id}" BEFORE PRIVATE tests/legacy_include modules)
      target_compile_definitions("orderia_module_test_${test_id}" PRIVATE ${ORDERIA_API_DEFINITIONS})
      target_compile_features("orderia_module_test_${test_id}" PRIVATE c_std_99)
      if(ORDERIA_STRICT_WARNINGS)
        if(MSVC)
          target_compile_options("orderia_module_test_${test_id}" PRIVATE /W4 /WX /UNDEBUG)
          target_compile_definitions("orderia_module_test_${test_id}" PRIVATE _CRT_SECURE_NO_WARNINGS)
        else()
          target_compile_options("orderia_module_test_${test_id}" PRIVATE -Wall -Wextra -Wpedantic -Werror -UNDEBUG)
        endif()
      endif()
      add_test(NAME "Orderia_module_${test_id}" COMMAND "orderia_module_test_${test_id}")
    endforeach()
  endif()
endif()
