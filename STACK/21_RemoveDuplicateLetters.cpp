//LeetCode 316. Remove Duplicate Letters
/*
Logic
- Pehle har character ki last occurrence store kar lo.
- Ek stack use karenge final answer banane ke liye.
- Ek visited map/set rakhenge taaki same character dobara stack me na aaye.
- Har character ko left se right process karo.
- Agar character pehle se answer me hai, to usse skip kar do.
- Agar character answer me nahi hai, to check karo:
  - Stack empty nahi hai.
  - Stack ka top current character se bada hai.
  - Aur top character future me firse aayega.
- Jab tak ye 3 conditions true hain, stack se top remove karte jao.
- Fir current character push karo aur visited mark kar do.
- End me stack ko reverse karke answer return kar do.
*/