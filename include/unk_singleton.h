#ifndef UNK_SINGLETON_H
#define UNK_SINGLETON_H

/* Base of the classes that have one object, which the rest of the game reads through a pointer: it
 * sets the pointer and clears it. Its form is a hypothesis; that there is a base is proven by the second
 * null test in the destructors, and by the constructors, which set the pointer before anything else. */
#ifdef __cplusplus
template <class T, T **P>
struct UnkSingleton {
    UnkSingleton() { *P = (T *)this; }
    ~UnkSingleton() { *P = 0; }
};
#endif

#endif
