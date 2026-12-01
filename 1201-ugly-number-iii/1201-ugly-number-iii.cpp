class Solution {
private:
    long long gcd(long long a , long long b) {
        while(b) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long lcm(long long a , long long b) {
        return (a / gcd(a , b)) * b;
    }

    long long count(long long num , long long a , long long b , long long c , long long ab , long long bc , long long ac , long long abc) {
        return (num / a) + (num / b) + (num / c) - (num / ab) - (num / bc) - (num / ac) + (num / abc); 
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(a , b);
        long long bc = lcm(b , c);
        long long ac = lcm(a , c);
        long long abc = lcm(ab , c);

        long long low = 1;
        long long high = 2000000000LL;
        long long ans = high;

        while(low <= high) {
            long long mid = low + (high - low) / 2;
            if(count(mid , a , b , c , ab , bc , ac , abc) >= n) {
                ans = mid;
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return (int)ans;
    }
};