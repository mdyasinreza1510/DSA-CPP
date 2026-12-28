//LeetCode 946. Validate Stack Sequences

/*
Logic
- Ek empty stack bana lo.
- popped ke liye ek pointer j rakho.
- pushed array ko left se right traverse karo.
- Har element ko stack me push kar do.
- Push ke baad check karo:
  - Jab tak stack empty nahi hai
  - Aur stack ka top popped[j] ke equal hai
- Tab tak stack se pop karte jao aur j ko aage badhao.
- End me agar stack empty hai, to sequence valid hai.
- Nahi to invalid hai.
*/