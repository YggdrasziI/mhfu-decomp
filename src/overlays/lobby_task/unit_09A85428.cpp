/* unit_09A85428: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85428_lobby_task.
 */
#include "unk_shop.h"
#include "unk_models.h"
#include "unk_objects.h"
#include "unk_classes.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

/* Creates the object at +0x9E0C. */

struct Obj {
    virtual void v08(s32);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

extern "C" {
extern Unk08A62C5C *D_08A62C5C;

extern void memset(void *, s32, s32);
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void func_09A85AE8_lobby_task(Unk09B23698 *, s32);
}

/* An object of the class T made in the heap of D_08A62C5C: the block is freed if there is no object. */
template <class T> static inline T *make(Unk08A62C5C *g, char *mem) {
    T *p;

    memset(mem, 0, sizeof(T));
    p = new (mem) T;
    if (p == 0) {
        func_08859C40(&g->unk80000, mem);
    }
    return p;
}

extern "C" void func_09A85428_lobby_task(Unk09B23698 *arg0) {
    Unk089BAFB8 *r;
    Unk08A62C5C *g = D_08A62C5C;
    char *mem = func_08859B44(&g->unk80000, sizeof(Unk089BAFB8), 0x10);
    if (mem != 0) {
        r = make<Unk089BAFB8>(g, mem);
    } else {
        r = 0;
    }
    *(Unk089BAFB8 **)((char *)arg0 + 0x9E0C) = r;
    ((Obj *)r)->v10();
    func_09A85AE8_lobby_task(arg0, 1);
}
