class Solution {
public:
    typedef long long ll;
    ll ab, bc, ac, abc;

    ll countUglyNumbers(ll n, ll a, ll b, ll c) {
        ll count = n / a + n / b + n / c;
        count -= n / ab;
        count -= n / bc;
        count -= n / ac;
        count += n / abc;
        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1ll * a, 1ll * b);
        bc = lcm(1ll * b, 1ll * c);
        ac = lcm(1ll * a, 1ll * c);
        abc = lcm(1ll * ab, 1ll * c);

        ll l = 1;
        ll r = 2e9;
        ll result = 2e9;

        while (l <= r) {
            ll mid = l + (r - l) / 2;
            if (countUglyNumbers(mid, a, b, c) >= n) {
                result = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return result;
    }
};