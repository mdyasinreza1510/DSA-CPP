// //3162
// # Approach

// Initialize a counter c = 0.
// Traverse each element x in nums1.
// For every x, traverse each element y in nums2.
// Check whether x % (y * k) == 0.
// If the condition is true, increment c by 1.
// After checking all pairs, return c.