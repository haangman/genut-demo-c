# genut-demo-c

GENUT_service 전체 검증용 가상 C 프로덕트.

- 소스 3개 파일, 총 10개 함수
  - `demo_c/src/calculator.c` — `calc_add`, `calc_subtract`, `calc_divide_safe`, `calc_modulo_safe`
  - `demo_c/src/string_utils.c` — `str_reverse_in_place`, `str_count_char`, `str_is_palindrome`
  - `demo_c/src/temperature.c` — `temp_celsius_to_fahrenheit`, `temp_fahrenheit_to_celsius`, `temp_classify`
- 우분투에서 CMake로 빌드:

```bash
cmake -S . -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build
```

`build/compile_commands.json`은 clone 직후에도 서비스가 대상 파일을 인식할 수 있도록
상대 경로 항목으로 커밋되어 있다. cmake configure를 실행하면 절대 경로 버전으로 갱신된다.

## GENUT_service 등록 값 예시

| 항목 | 값 |
|------|-----|
| test_generation_mode | `c` |
| compile_db_rel | `build` |
| out_tests_rel | `unittests` |
| CMAKE_CONFIGURE_CMD | `cmake -S . -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON` |
| CMAKE_BUILD_CMD | `cmake --build build` |
| TEST_RUN_CMD | `ctest --test-dir build --output-on-failure` |
