#include <iostream>
#include <unordered_map>

using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    int arr[5]={1,3,4,5,6};
    int const target =7;
    unordered_map<int, int> mp;
    for (int i = 0; i < 5; ++i) {
        int getTarget =arr[i] + arr[i+1];
        if (getTarget == target) {
            mp.insert({arr[i], arr[i+1]});
            cout << getTarget << endl;
            break;
        }
    }
    //display output
    for (const auto &it : mp) {
        cout << it.first <<":"<< it.second << endl;
    }

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}