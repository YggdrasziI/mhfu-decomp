/* unit_09A60C80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60C80_lobby_task.
 */
#include "unk_shop.h"
#include "unk_models.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void v08(s32);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

extern "C" {
extern char D_089BAFB8;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B23690 *D_09B23690_lobby_task;

extern void memset(void *, s32, s32);
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern char *func_08864544(s32, char *);
extern void func_08867B34(Unk08A62C5C *, char *, u8);
extern void func_08868778(Unk08A62C5C *, char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_088CE05C(Unk088CE05C *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09A7D2D8_lobby_task(Unk09B23690 *, u8, u16, u8);
extern void func_09AB53C8_lobby_task(char *, u8, u8, u16, u8, u8, u8, u16);
extern void func_09AB5558_lobby_task(char *, s32);
extern void func_09AB7428_lobby_task(char *);
}

static inline char *make(Unk08A62C5C *g, char *mem, s32 size, char *vt) {
    char *p;

    memset(mem, 0, size);
    if ((p = func_08864544(size, mem)) != 0) {
        func_088CE05C((Unk088CE05C *)p);
        *(char **)p = vt;
    }
    if (p == 0) {
        func_08859C40(&g->unk80000, mem);
    }
    return p;
}

extern "C" void func_09A60C80_lobby_task(char *arg0, u16 pad) {
    UnkObj_A *q;
    s32 n;

    switch (*(s32 *)(arg0 + 0x38)) {
    case 0:
        if ((pad & 1) == 0 && D_089CC438->unk6ADDE == 0) {
            break;
        }
        *(s32 *)(arg0 + 0x38) = 1;
        if (*(char **)(arg0 + 0x34) == 0) {
            char *r;
            Unk08A62C5C *g = D_08A62C5C;
            char *mem = func_08859B44(&g->unk80000, 0x1110, 0x10);
            if (mem != 0) {
                r = make(g, mem, 0x1110, &D_089BAFB8);
            } else {
                r = 0;
            }
            *(char **)(arg0 + 0x34) = r;
        }
        (*(Obj **)(arg0 + 0x34))->v10();
        n = *(u16 *)(arg0 + 0x18);
        if (n != 0) {
            func_09A7D2D8_lobby_task(D_09B23690_lobby_task, 1, (u16)n - 1, 0);
        } else {
            func_09A7D2D8_lobby_task(D_09B23690_lobby_task, 1, func_088DCEBC(D_09A4F0C4, 0)->unk532, 0);
        }
        if (D_089CC438->unk6ADDE == 0) {
            func_08883988(D_08A62D8C, 1, 0x91, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) != 0) {
            break;
        }
        *(s32 *)(arg0 + 0x38) = 2;
        *(u8 *)(arg0 + 0x2E) = 1;
        func_08868778(D_08A62C5C, *(char **)(arg0 + 0x34));
        func_08867B34(D_08A62C5C, *(char **)(arg0 + 0x34), 2);
        q = func_088DCEBC(D_09A4F0C4, 0);
        n = *(u16 *)(arg0 + 0x18);
        if (n != 0) {
            func_09AB53C8_lobby_task(*(char **)(arg0 + 0x34), 1, 2, (u16)n - 1,
                                     *(u8 *)((char *)q + 0x4E0), 1, 0, 0);
        } else {
            func_09AB53C8_lobby_task(*(char **)(arg0 + 0x34), 1, 2, q->unk532,
                                     *(u8 *)((char *)q + 0x4E0), 1, 0, 0);
        }
        func_09AB7428_lobby_task(*(char **)(arg0 + 0x34));
    case 2:
        (*(Obj **)(arg0 + 0x34))->v14();
        func_09AB5558_lobby_task(*(char **)(arg0 + 0x34), *(s32 *)(arg0 + 0x30));
        if ((pad & 1) != 0 && D_089CC438->unk6ADDE == 0) {
            *(u8 *)(arg0 + 0x2E) = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        if (*(u8 *)(arg0 + 0x2E) == 0) {
            *(s32 *)(arg0 + 0x38) = 0;
        }
        break;
    }
}
