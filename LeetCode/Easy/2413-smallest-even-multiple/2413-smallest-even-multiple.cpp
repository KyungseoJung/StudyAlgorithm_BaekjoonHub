class Solution {
public:
    int smallestEvenMultiple(int n) {
        // 최소공배수 찾기
        // 두 수의 최소공배수 x 최대공약수 = 두 수의 곱

        // 최대공약수부터 찾자
        int gcd;
        int min = (n > 2)? 2 : n;
        for(int i=min; i>0; i--)
        {
            // (2 % i == 0) -> 이건 무조건 성립할 테니까 (왜: i는 최대 2부터 1까지의 숫자일 ㄳ임)
            if(n % i == 0)
            {
                gcd = i;
                break;
            }
        }

        int lcm;    // 최소공배수
        lcm = (n * 2) / gcd;
        return lcm;
    }
};