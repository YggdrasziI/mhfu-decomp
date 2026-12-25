/* unit_09A85A48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85A48_lobby_task.
 */
#include "unk_shop.h"
#include "unk_models.h"
#include "unk_player.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

/* Deletes the object at +0x9E0C. */

struct Obj {
    virtual void v08(s32);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

extern "C" {
extern Unk08A62C5C *D_08A62C5C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern void func_08859C40(void *, char *);
extern void func_08868778(Unk08A62C5C *, char *);
extern void func_088DB534(Unk09A4F0C4 *, u8);
}

static inline void destroy(Unk08A62C5C *g, Obj *p) {
    if (p != 0) {
        p->v08(1);
    }
    func_08859C40(&g->unk80000, (char *)p);
}

extern "C" void func_09A85A48_lobby_task(Unk09B23698 *arg0) {
    char *obj = (char *)arg0;
    func_08868778(D_08A62C5C, *(char **)(obj + 0x9E0C));
    destroy(D_08A62C5C, *(Obj **)(obj + 0x9E0C));
    *(Obj **)(obj + 0x9E0C) = 0;
    func_088DB534(D_09A4F0C4, 1);
}
