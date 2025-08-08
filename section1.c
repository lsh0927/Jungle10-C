/*
섹션 A – 연결리스트 [이 섹션에서 지정된 문제 1개를 답하시오]
정보: 문제를 위한 프로그램 템플릿은 APAS 시스템에서 이용 가능합니다. 함수를 구현하기 위해 반드시 이를 사용해야 합니다.
1. (insertSortedLL)
사용자가 정수를 입력하도록 하고, 연결리스트에 오름차순으로 삽입하는 C 함수 insertSortedLL()을 작성하시오. 이 함수는 현재 연결리스트에 이미 존재하는 정수의 삽입을 허용하지 않아야 합니다. 함수는 새로운 항목이 추가된 인덱스 위치를 반환해야 하며, 성공적으로 완료되지 않으면 -1을 반환해야 합니다. 연결리스트가 정렬된 연결리스트이거나 빈 리스트라고 가정할 수 있습니다.
함수 프로토타입:
cint insertSortedLL(LinkedList *ll, int item);
예시:

현재 연결리스트가 2, 3, 5, 7, 9인 경우
값 8로 insertSortedLL()을 호출하면 결과: 2, 3, 5, 7, 8, 9
반환값: 인덱스 4 ("값 8이 인덱스 4에 추가되었습니다")
현재 연결리스트가 5, 7, 9, 11, 15인 경우
값 7로 insertSortedLL()을 호출하면 결과: 5, 7, 9, 11, 15 (변화 없음)
반환값: -1 ("값 7이 인덱스 -1에 추가되었습니다")

2. (alternateMergeLL)
두 번째 리스트의 노드들을 첫 번째 리스트의 교대 위치에 삽입하는 C 함수 alternateMergeLL()을 작성하시오. 두 번째 리스트의 노드들은 첫 번째 리스트에 교대 위치가 있을 때만 삽입되어야 합니다.
함수 프로토타입:
cvoid alternateMergeLL(LinkedList *ll1, LinkedList *ll2);
예시:

LinkedList1: 1, 2, 3
LinkedList2: 4, 5, 6, 7
결과:

LinkedList1: 1, 4, 2, 5, 3, 6
LinkedList2: 7



3. (moveOddItemsToBackLL)
모든 홀수 정수들을 연결리스트의 뒤쪽으로 이동시키는 C 함수 moveOddItemsToBackLL()을 작성하시오.
함수 프로토타입:
cvoid moveOddItemsToBackLL(LinkedList *ll);
예시:

입력: 2, 3, 4, 7, 15, 18
결과: 2, 4, 18, 3, 7, 15

4. (moveEvenItemsToBackLL)
모든 짝수 정수들을 연결리스트의 뒤쪽으로 이동시키는 C 함수 moveEvenItemsToBackLL()을 작성하시오.
함수 프로토타입:
cvoid moveEvenItemsToBackLL(LinkedList *ll);
예시:

입력: 2, 3, 4, 7, 15, 18
결과: 3, 7, 15, 2, 4, 18

5. (frontBackSplitLL)
단일 연결리스트를 두 개의 하위 리스트로 분할하는 C 함수 frontBackSplitLL()을 작성하시오 - 앞쪽 절반과 뒤쪽 절반으로. 요소의 개수가 홀수인 경우, 추가 요소는 앞쪽 리스트에 포함되어야 합니다.
함수 프로토타입:
cvoid frontBackSplitLL(LinkedList *ll, LinkedList *resultFrontList, LinkedList *resultBackList);
예시:

입력: 2, 3, 5, 6, 7
결과:

frontList: 2, 3, 5
backList: 6, 7



6. (moveMaxToFront)
연결리스트를 최대 한 번 순회하여 가장 큰 값을 저장한 노드를 리스트의 맨 앞으로 이동시키는 C 함수 moveMaxToFront()를 작성하시오.
함수 프로토타입:
cint moveMaxToFront(ListNode **ptrHead);
예시:

입력: (30, 20, 40, 70, 50)
결과: (70, 30, 20, 40, 50)

7. (recursiveReverse)
다음 포인터와 헤드 포인터를 변경하여 주어진 연결리스트를 재귀적으로 뒤집는 C 함수 recursiveReverse()를 작성하시오.
함수 프로토타입:
cvoid recursiveReverse(ListNode **ptrHead);
예시:

입력: (1, 2, 3, 4, 5)
결과: (5, 4, 3, 2, 1)

*/