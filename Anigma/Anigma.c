#include <stdio.h>
#include <string.h>

// 로터를 회전시키는 함수 (Rotate the rotor array by a given cycle)
// arr: 회전시킬 배열 (Array to rotate)
// cycle: 회전 횟수 (Number of positions to rotate)
void rotation(int* arr, int cycle) {
	int temp[26];

	// 원본 배열을 임시 배열에 복사 (Copy original array to temporary array)
	for (int i = 0; i < 26; i++)
		temp[i] = arr[i];

	// 회전된 위치로 값을 재배치 (Rearrange values to rotated positions)
	for (int i = 0; i < 26; i++)
		arr[i] = temp[(i + cycle) % 26];
}


void anigma(int** arrs, int n1, int n2, int n3, char* buf, int len) {
	int arr1[26], arr2[26], arr3[26];
	int rarr1[26], rarr2[26], rarr3[26];

	for (int i = 0; i < 26; i++) {
		arr1[i] = arrs[0][i];
		arr2[i] = arrs[1][i];
		arr3[i] = arrs[2][i];
	}

	rotation(arr1, n1);
	rotation(arr2, n2);
	rotation(arr3, n3);

	for (int i = 0; i < len; i++) {
		for (int i = 0; i < 26; i++) {
			rarr1[arr1[i]] = i;
			rarr2[arr2[i]] = i;
			rarr3[arr3[i]] = i;
		}

		if (buf[i] >= 'A' && buf[i] <= 'Z')
			buf[i] -= 'A';
		else if (buf[i] >= 'a' && buf[i] <= 'z')
			buf[i] -= 'a';
		else if (buf[i] == ' ') continue;

		buf[i] = arr3[arr2[arr1[buf[i]]]];
		buf[i] = rarr1[rarr2[rarr3[25 - buf[i]]]];

		rotation(arr1, 1);
		if ((i + 1) % 26 == 0) {
			rotation(arr2, 1);
		}
		if ((i + 1) % (26 * 26) == 0) {
			rotation(arr3, 1);
		}

		buf[i] += 'A';
	}
}

int main() {
	// 로터 배선 설정 (5개의 서로 다른 로터 설정) (Rotor wiring configurations - 5 different rotor settings)
	int arr1[26] = { 12, 11, 19, 24, 25, 17, 16, 1, 23, 15, 22, 21, 20, 9, 18, 14, 7, 13, 10, 6, 8, 5, 4, 3, 2, 0 };
	int arr2[26] = { 9, 0, 16, 25, 24, 7, 20, 3, 17, 4, 21, 6, 22, 12, 23, 5, 19, 13, 15, 14, 11, 10, 8, 2, 1, 18 };
	int arr3[26] = { 5, 16, 0, 1, 25, 2, 24, 12, 10, 23, 13, 19, 9, 11, 22, 21, 17, 3, 20, 18, 8, 15, 14, 6, 7, 4, };
	int arr4[26] = { 2, 9, 14, 6, 24, 25, 23, 13, 22, 11, 3, 21, 20, 7, 19, 18, 17, 16, 12, 15, 10, 8, 5, 1, 4, 0 };
	int arr5[26] = { 22, 15, 9, 7, 23, 16, 2, 20, 25, 24, 21, 0, 18, 1, 19, 8, 17, 14, 6, 13, 12, 11, 10, 5, 4, 3 };

	// 사용할 3개의 로터 선택 (arr1, arr2, arr3 사용) (Select 3 rotors to use)
	int* arr[3] = { arr1, arr2, arr3 };

	char buf[] = "Hello Anigma";
	int d = 5;

	// 첫 번째 암호화: 평문 -> 암호문 (First encryption: plaintext -> ciphertext)
	// 초기 로터 위치: (3, 9, 7)
	anigma(arr, 3, 9, 7, buf, strlen(buf));

	printf("%s\n", buf);

	// 두 번째 암호화: 암호문 -> 평문 (애니그마의 대칭성) (Second encryption: ciphertext -> plaintext - Anigma symmetry)
	// 같은 설정으로 다시 암호화하면 원문 복원
	anigma(arr, 3, 9, 7, buf, strlen(buf));

	printf("%s\n", buf);
}
