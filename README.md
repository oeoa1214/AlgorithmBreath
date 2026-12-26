# 알고리즘의 호흡 (AlgorithmBreath)

C언어 알고리즘 구현 기록

| 형 | 알고리즘 |
| --- | --- |
| 제1형 | [선형 순회 조건부 누적](AlgorithmBreath_001.c) |
| 제2형 | [노드 생성](AlgorithmBreath_002.c) |
| 제3형 | [연결 리스트 추가](AlgorithmBreath_003.c) |
| 제4형 | [연결 리스트 삽입](AlgorithmBreath_004.c) |
| 제5형 | [연결 리스트 삭제](AlgorithmBreath_005.c) |
| 제6형 | [연결 리스트 역순](AlgorithmBreath_006.c) |
| 제7형 | [원형 연결 리스트 탐색](AlgorithmBreath_007.c) |
| 제8형 | [원형 연결 리스트의 효율적 삽입](AlgorithmBreath_008.c) |
| 제8형·개 | [이중 포인터 원형 리스트 삽입](AlgorithmBreath_008_2.c) |
| 제9형 | [정렬된 연결 리스트 병합](AlgorithmBreath_009.c) |
| 제10형 | [투 포인터 탐색 (뒤에서 k번째 노드)](AlgorithmBreath_010.c) |
| 제11형 | [이중 연결 리스트 삽입과 삭제](AlgorithmBreath_011.c) |
| 제12형 | [짝수 번째 노드 삭제](AlgorithmBreath_012.c) |
| 제12형·개 | [두 칸씩 이동하는 삭제](AlgorithmBreath_012_2.c) |
| 제13형 | [연결 리스트 교집합](AlgorithmBreath_013.c) |
| 제14형 | [Floyd 사이클 탐지](AlgorithmBreath_014.c) |
| 제15형 | [포인터 기반 배열 스택](AlgorithmBreath_015.c) |
| 제16형 | [연결 리스트 기반 스택](AlgorithmBreath_016.c) |

## 제6형: 연결 리스트 역순

![포인터 p, q, r의 이동과 연결 리스트 역순 과정](AlgorithmBreath_006.svg)

더미 헤드가 존재한다고 가정한다. 반복 중에는 head의 링크가 원래 첫 노드를 가리키며, 마지막에 `head->link = q`로 갱신한다.

- 시간복잡도: Θ(n)
- 추가 공간복잡도: O(1)
