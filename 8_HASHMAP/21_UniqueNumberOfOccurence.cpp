//1207

/*
Logic
- Hume har number ki frequency count karni hai, isliye HashMap use karenge.
- arr traverse karke har number ki frequency map me store kar do.
- Ab sirf frequencies ko check karna hai, isliye HashSet use karenge.
- Map ke har element par traverse karo.
- Agar current frequency pehle se HashSet me hai, matlab kisi aur number ki bhi same frequency hai.
- Is case me answer false hoga.
- Agar frequency pehli baar mili hai, to usse HashSet me insert kar do.
- Agar poora map traverse ho gaya aur duplicate frequency nahi mili, to true return kar do.
*/