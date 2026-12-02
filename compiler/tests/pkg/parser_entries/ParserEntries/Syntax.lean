/-! Parsers for `ParserEntries` to import, two of them with the same first token and different priorities. -/

syntax (name := lowFoo) "myfoo" : term
syntax (name := highFoo) (priority := high) "myfoo" : term
macro_rules | `(lowFoo| myfoo) => `(1)
macro_rules | `(highFoo| myfoo) => `(2)

syntax (name := plainBar) "mybar" : term
macro_rules | `(plainBar| mybar) => `(3)

syntax (name := tripleAdd) term:65 " +++ " term:66 : term
macro_rules | `($a +++ $b) => `($a + $b + $b)
