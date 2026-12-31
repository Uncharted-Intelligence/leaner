# This test compares what following kept steps charges with Lean's exact count. Steps answered natively are charged
# an estimate, which nativeWhnf.lean, nativeInferType.lean and constantFacts.lean check.
export LEANER_DISABLE_CONSTANT_FACTS=1 LEANER_DISABLE_NATIVE_WHNF=1
