#include <iostream>
#include <string>
#include <vector>

using namespace std;

int findSubstr(const string& text, const string& pattern)
{
    if (pattern.empty())
    {
        return 0;
    }


    if (pattern.length() > text.length())
    {
        return -1;
    }

    const int p = 97; 
    vector<long long> p_pow(text.length());
    p_pow[0] = 1;

    for (size_t i = 1; i < p_pow.size(); ++i)
    {
        p_pow[i] = p_pow[i - 1] * p;
    }

    vector<long long> h(text.length() + 1, 0);

    for (size_t i = 0; i < text.length(); ++i)
    {
        h[i + 1] = h[i] + (text[i] - 'a' + 1) * p_pow[i];
    }

    long long h_pattern = 0;
    for (size_t i = 0; i < pattern.length(); ++i)
    {
        h_pattern += (pattern[i] - 'a' + 1) * p_pow[i];
    }

    for (size_t i = 0; i + pattern.length() <= text.length(); ++i)
    {
        long long cur_h = h[i + pattern.length()] - h[i];

        if (cur_h == h_pattern * p_pow[i])
        {
            return static_cast<int>(i);
        }
    }

    return -1;
}

int main()
{
    vector<string> T; 
    vector<string> S; 
    vector<string> C; 

    int n;
    cout << "Enter count: ";
    cin >> n;

    string tmp;

    for (int i = 0; i < n; ++i)
    {
        cout << "Enter " << i + 1 << " string: ";
        cin >> tmp;


        if (tmp.length() == 1)
        {
            C.push_back(tmp);
        }

        T.push_back(tmp);
    }

    cout << "\nEnter -1 to exit: ";
    while (cin >> tmp && tmp != "-1")
    {
        S.push_back(tmp);
    }

    for (size_t i = 0; i < S.size(); ++i)
    {
        string s = S[i];

        if (s.empty())
        {
            continue;
        }

        if (s.length() == 1)
        {
            for (size_t j = 0; j < C.size(); ++j)
            {
                if (s == C[j])
                {
                    cout << s << "\n";
                    break;
                }
            }

            continue;
        }

        for (int j = 0; j < n; ++j)
        {
            string t = T[j];

            int pos = findSubstr(t, s);


            if (pos >= 0)
            {
                cout << s << "\n";
                break;
            }
        }
    }

    return 0;
}