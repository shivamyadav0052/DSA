#include <iostream>
#include<vector>
using namespace std;

//  string decodeMessage(string key, string message) {
//             // create mapping
//     char start = 'a';
//     char mapping[280] = {0};

//     for (auto ch : key)
//     {
//         if (ch != ' '&& mapping[ch] == 0){
//             mapping[ch] = start;
//         start++;
//     }
//     }

//     // use mapping
//     string ans;

//     for (auto ch : message)
//     {

//         if (ch == ' ')
//         {
//             ans.push_back(' ');
//         }
//         else
//         {
//             char decodedchar = mapping[ch];
//             ans.push_back(decodedchar);
//         }
//     }
//     return ans;
//     };

int main()
{

    string str = "Shivam";

    for (auto ch : str)
    {
        cout << ch << " ";
    }
    cout << endl;

    vector<int >v;
    v.push_back(2);
    v.push_back(8);
    v.push_back(10);
    v.push_back(12);

    return 0;
}
