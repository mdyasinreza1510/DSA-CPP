//LeetCode 2760. Longest Even Odd Subarray With Threshold
/*

. Logic
- Ek pointer i se har possible starting point try karenge.
- Agar nums[i] odd hai ya threshold se bada hai, to usse start nahi kar sakte.
- Agar valid start mil gaya, to j ko aage badhao.
- Jab tak:
  - Current element <= threshold
  - Previous aur current ka parity different ho
- Tab tak window expand karte raho.
- Window tootne par uski length calculate karo.
- Maximum answer update karo.
- Fir next starting index try karo.*/