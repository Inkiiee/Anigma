# Anigma

C로 구현한 애니그마(Enigma) 암호 시스템  
A software implementation of the Enigma cipher machine in C

## 📖 프로젝트 소개 (Overview)

Anigma는 역사적인 애니그마 암호 기계를 소프트웨어로 구현한 프로젝트입니다. 3개의 회전 로터(rotor)를 사용하여 텍스트를 암호화하고 복호화합니다.

This project is a software implementation of the historic Enigma cipher machine, using three rotating rotors to encrypt and decrypt text.

## ✨ 주요 특징 (Features)

- **3-로터 시스템**: 3개의 독립적인 로터를 사용한 암호화
- **5가지 로터 배선**: 다양한 로터 조합 선택 가능
- **대칭형 암호화**: 같은 설정으로 두 번 실행하면 원문 복원
- **자동 로터 회전**: 타이핑할 때마다 로터가 자동으로 회전
- **리플렉터 기능**: 역방향 경로를 통한 신호 반사

---

- **3-Rotor System**: Encryption using three independent rotors
- **5 Rotor Wirings**: Various rotor combination options
- **Symmetric Encryption**: Decrypts when run twice with same settings
- **Automatic Rotor Rotation**: Rotors rotate with each character
- **Reflector Function**: Signal reflection through reverse path

## 🔧 작동 원리 (How It Works)

### 로터 회전 메커니즘 (Rotor Rotation Mechanism)

```
로터 1 (Rotor 1): 매 문자마다 회전 (Rotates every character)
로터 2 (Rotor 2): 26문자마다 회전 (Rotates every 26 characters)
로터 3 (Rotor 3): 676문자마다 회전 (Rotates every 676 characters)
```

### 암호화 과정 (Encryption Process)

```
평문 (Plaintext)
    ↓
로터 1 통과 (Through Rotor 1)
    ↓
로터 2 통과 (Through Rotor 2)
    ↓
로터 3 통과 (Through Rotor 3)
    ↓
리플렉터 (Reflector - 25 - x)
    ↓
로터 3 역방향 (Reverse Rotor 3)
    ↓
로터 2 역방향 (Reverse Rotor 2)
    ↓
로터 1 역방향 (Reverse Rotor 1)
    ↓
암호문 (Ciphertext)
```

## 🚀 사용 방법 (Usage)

### 컴파일 (Compilation)

```bash
# Visual Studio에서 프로젝트 빌드
# Build the project in Visual Studio

# 또는 명령줄에서 (Or from command line):
cl Anigma.c
```

### 실행 예제 (Example)

```c
// 로터 선택 (Select rotors)
int* arr[3] = { arr1, arr2, arr3 };

char buf[] = "Hello Anigma";

// 암호화 (Encrypt)
anigma(arr, 3, 9, 7, buf, strlen(buf));
printf("%s\n", buf);  // 출력: 암호문 (Output: ciphertext)

// 복호화 (Decrypt)
anigma(arr, 3, 9, 7, buf, strlen(buf));
printf("%s\n", buf);  // 출력: "HELLO ANIGMA"
```

### 파라미터 설명 (Parameters)

```c
anigma(rotors, n1, n2, n3, buffer, length)
```

- `rotors`: 사용할 3개의 로터 배열 (Array of 3 rotors to use)
- `n1, n2, n3`: 각 로터의 초기 위치 (0-25) (Initial position of each rotor)
- `buffer`: 암호화할 문자열 (String to encrypt/decrypt)
- `length`: 문자열 길이 (String length)

## 📊 로터 설정 (Rotor Configurations)

프로젝트에는 5가지 다른 로터 배선이 포함되어 있습니다:

The project includes 5 different rotor wirings:

- **arr1**: `{12, 11, 19, 24, 25, 17, 16, 1, 23, 15, ...}`
- **arr2**: `{9, 0, 16, 25, 24, 7, 20, 3, 17, 4, ...}`
- **arr3**: `{5, 16, 0, 1, 25, 2, 24, 12, 10, 23, ...}`
- **arr4**: `{2, 9, 14, 6, 24, 25, 23, 13, 22, 11, ...}`
- **arr5**: `{22, 15, 9, 7, 23, 16, 2, 20, 25, 24, ...}`

원하는 3개의 로터를 조합하여 사용할 수 있습니다.

You can combine any 3 rotors for encryption.

## 🔐 보안 특징 (Security Features)

- **다형성 암호화**: 같은 문자도 위치에 따라 다르게 암호화
- **로터 조합**: 5개 중 3개 선택 = 60가지 조합
- **초기 위치**: 각 로터마다 26가지 위치 = 17,576가지 경우의 수

---

- **Polyalphabetic Cipher**: Same letter encrypts differently based on position
- **Rotor Combinations**: Choose 3 from 5 = 60 combinations
- **Initial Positions**: 26 positions per rotor = 17,576 possible settings

## 📝 참고사항 (Notes)

- 대소문자는 모두 대문자로 변환됩니다 (All letters are converted to uppercase)
- 공백은 암호화하지 않고 건너뜁니다 (Spaces are skipped)
- 같은 설정으로 두 번 실행하면 원본 복원 (Symmetric encryption/decryption)

## 📄 라이선스 (License)

이 프로젝트는 교육 목적으로 만들어졌습니다.

This project is created for educational purposes.

## 🙋 기여 (Contributing)

이슈와 풀 리퀘스트는 환영합니다!

Issues and pull requests are welcome!

---

**Made with ❤️ by Inkiiee**
