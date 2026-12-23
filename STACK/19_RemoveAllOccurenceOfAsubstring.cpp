//LeetCode 1910. Remove All Occurrences of a Substring
/*
Logic
- Ek empty string ans bana lo.
- Is string ko stack ki tarah use karenge.
- s ke har character ko ans me add karte jao.
- Har addition ke baad check karo ki ans ka last part part ke equal hai ya nahi.
- Agar equal hai, to us suffix ko remove kar do.
- Fir next character process karo.
- End me ans hi final answer hoga.
- Isse automatically leftmost removals handle ho jati hain, kyunki hum left se right build kar rahe hote hain.
*/