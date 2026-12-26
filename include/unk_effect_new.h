#ifndef MHFU_UNK_EFFECT_NEW_H
#define MHFU_UNK_EFFECT_NEW_H

/* What the functions that create the effects (func_088C354C...) have in common: the same code for the 50 classes. C++ only. */
#include "unk_effects.h"
#include "unk_stage.h"

extern "C" {
extern void *memset(void *, int, int);
extern void *func_08859B44(void *, int, int);
extern void func_08859C40(void *, void *);
extern void func_088C7130(Unk09A4F060 *, Unk089BACBC *);
}

/* A new object in the heap of the effects (a template: hypothesis) */
template <class T> static inline T *make(Unk09A4F060 *a) {
    void *mem = func_08859B44(&a->unkA28C, sizeof(T), 0x10);
    if (mem != 0) {
        memset(mem, 0, sizeof(T));
        void *p = new (mem) T;
        if (p == 0) {
            func_08859C40(&a->unkA28C, mem);
        }
        return (T *)p;
    }
    return 0;
}

#endif
