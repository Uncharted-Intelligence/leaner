# This test compares what memos and shared answers charge with Lean's exact count. Steps answered natively are charged
# an estimate, which nativeWhnf.lean and constantFacts.lean check.
export LEANER_DISABLE_CONSTANT_FACTS=1 LEANER_DISABLE_NATIVE_WHNF=1
