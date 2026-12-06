class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        
        // n이 짝수라면 ------------------------
        // sumOdd = 1, 3, ... 2*n-1 (짝수개)
            // (2n) * n/2                   =>>> n*n
        // sumEven = 2, 4, ... 2*n (짝수개)
            // (2+2n) * (n/2) = (1+1n)*n    =>>> n*n + n

        // n이 홀수라면 ------------------------
        // sumOdd = 1, 3, ... 2*n-1 (홀수개)
            // (2n) * (n/2) (나머지 버림) + (2n/2) =>>> (2n) *(n/2) + (n)
        // sumEven = 2, 4, ... 2*n (홀수개)
            // (2n+2) * (n/2) (나머지 버림) + (2n+2)/2 =>>> (2n+2) * (n/2) + n+1



        int sumOdd, sumEven;
        int ele;
        if(n % 2 == 0)
        {
            sumOdd = n*n;
            sumEven = n*n + n;
        }
        else
        {
            ele = n/2;  // 나눗셈 버리기
            sumOdd = (2 * n) * ele+ n;
            sumEven = (2*n+2) * ele + n+1;
        }

        // 최대공약수 구하기
        int min = (sumOdd > sumEven)? sumEven : sumOdd;
        int max = (sumOdd > sumEven)? sumOdd : sumEven;

        int gcd;
        for(int i = min; i>0; i--)
        {
            if((max % i == 0) && (min % i ==0))
            {
                gcd = i;
                break;
            }
        }

        return gcd;
    }
};