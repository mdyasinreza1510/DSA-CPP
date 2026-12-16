//lc 3174
/*
Logic
- Left se right traverse karo.
- Stack me sirf letters store karo.
- Agar letter mile → push kar do.
- Agar digit mile → stack ka top pop kar do.
- Digit ko kabhi push mat karo.
- End me stack ke characters hi answer hain.
*/
class Solution {
public:
    string clearDigits(string s) {
        string stack;
        for (char c : s) {
            if (isdigit(c)) {
                if (!stack.empty()) stack.pop_back();
            } else {
                stack.push_back(c);
            }
        }
        return stack;
    }
};