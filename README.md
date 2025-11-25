## 빌드하기 (이미 빌드 되어있어서 필요 없지만, /build 폴더가 없다면 아래 명령어 입력 후 진행해주세요.)
```bash
# 해당 디렉토리에서
mkdir build
cd build
## CMake로 빌드 설정 생성 > Makefile 생성
cmake ..
## make로 빌드하기 > 실행파일 생성
make
```

## 00-CMake
Cmake 사용해보기
```bash
cd build
# 테스트 출력 실행파일
./example
./cmake_practice
```

## 01-GoogleTestQuickStart
구글 테스트 퀵스타트
```bash
cd build
# 간단한 test 실행해보기
./myExecutable
```

## 02-GoogleTestAssertionOnVectors
간단한 유닛테스트
```bash
cd build
./mainApp # main 실행파일 실행
./unitTestRunner # 유닛테스트 실행
```

## 03-GoogleTestFixtures
픽스쳐를 활용한 테스트 실행
```bash
cd build
./test_runner
```

## 04-ValueParameterizedTest
파라미터를 받을 수 있는 테스트
```bash
cd build
./test_runner
```

## 05-GoogleTestMatchers
여러가지 테스트 매쳐 사용해보기
```bash
cd build
./test_runner
```