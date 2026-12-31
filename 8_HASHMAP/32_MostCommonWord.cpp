///LeetCode 819. Most Common Word
/*
Logic
- Sab banned words ko unordered_set me store kar lo.
- Paragraph ke har character ko traverse karo.
- Sab letters ko lowercase me convert karo.
- Agar character alphabet hai to current word me add karo.
- Agar punctuation ya space mile:
  - Agar word empty nahi hai:
    - Check karo ki banned nahi hai.
    - HashMap me uski frequency badhao.
    - Agar ye frequency maximum ho gayi ho to answer update kar do.
  - Word ko empty kar do.
- Last word bhi process karna mat bhoolna.
- Final answer return kar do.*/