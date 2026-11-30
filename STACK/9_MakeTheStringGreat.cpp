// 1544
/*
Logic
- Hume adjacent characters ko compare karna hai, isliye Stack use karenge.
- String ko left se right traverse karenge.
- Agar stack empty hai, to current character ko push kar do.
- Agar stack empty nahi hai, to current character aur stack ke top ko compare karo.
- Agar dono same letter hain lekin case different hai, to dono ek pair banate hain.
- ASCII me uppercase aur lowercase ka difference 32 hota hai, isliye abs(top - current) == 32 check karenge.
- Pair mil gaya to stack se top pop kar do aur current ko push mat karo (dono remove ho gaye).
- Pair nahi mila to current character ko stack me push kar do.
- End me stack ke characters ko string bana kar return kar do.
*/