// //49
// . Logic
// - Hume anagrams ko ek group me rakhna hai, isliye HashMap use karenge.
// - Har word ka ek same key banana hoga.
// - Iske liye har word ke letters ko sort kar do.
// - Jo words anagram honge, unka sorted string same hoga.
// - Sorted string ko key aur original word ko value bana do.
// - Agar key pehle se map me hai, to word usi group me add ho jayega.
// - Agar key nahi hai, to naya group ban jayega.
// - End me map ke saare groups ko answer me daal do.