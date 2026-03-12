#include <string>
#include <vector>
#include <stack>

using namespace std;

int solution(string s) {
    int answer = 0;

    if (s.size() % 2 == 1)
        return 0;

    for (int i = 0; i < s.size(); i++) {

        stack<char> st;
        bool valid = true;

        for (int j = 0; j < s.size(); j++) {

            char c = s[(i + j) % s.size()]; //이 아이디어가 안떠올랐다. 순회는 같지만 시작점이 다르기 위한 방법

            if (c == '(' || c == '{' || c == '[')
                st.push(c);

            else {
                if (st.empty()) {
                    valid = false;
                    break;
                }

                char top = st.top();
                st.pop();

                if ((c == ')' && top != '(') ||
                    (c == '}' && top != '{') ||
                    (c == ']' && top != '[')) {
                    valid = false;
                    break;
                }
            }
        }

        if (valid && st.empty())
            answer++;
    }

    return answer;
}

//홀수 길이면 0
//쌍이 되는 문자열이 되는지 판단하는 함수 필요함. - 쌍부터 맞지 않으면 0
//위의 두개가 반드시 필요한가?...있으면 예외에서는 성능이 좋아질 가능성은 높지만
// 동시에 순회 전 처리가 늘어서 성능이 떨어질 수 있음.
//순회하면서 쌍을 판정해야함.
//재정렬을 하면서 순회할 수는 없는데 지나간 문자열을 사용해야 함.
//힌트 당했다. 스택을 써서 앞의 문자열을 저장해두고 비교하는 방법을 사용할 수 있음.
//i를 기준으로 순회하면서 쌍을 판정하려면 어떻게 해야하지 흠..
