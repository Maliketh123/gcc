// PR c++/123400
// { dg-do compile { target c++11 } }

#pragma message "" ""a // { dg-error "string literal with user-defined suffix is invalid in this context" }
// { dg-warning "junk at end" "" { target *-*-* } .-1 }
