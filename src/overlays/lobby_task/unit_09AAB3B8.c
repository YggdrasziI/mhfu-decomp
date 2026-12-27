/* unit_09AAB3B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB3B8_lobby_task.
 */
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A0B544 *D_09A0B544;
extern void *memset(void *, s32, u32);
extern s32 func_088268E0(Unk089CBBEC *, char *);
extern void func_08865ADC(Unk088CE05C *, s32, s32, s32);
extern void func_088D5C74(Unk088CE05C *, s32, s32, s32);
extern void func_0889D608(Unk09A0B544 *);
extern void func_0889D6EC(Unk09A0B544 *);
extern void func_09AAEE70_lobby_task(Unk088CE05C *, unsigned short, unsigned short, s32);

static inline s32 id_compare(Unk088CE05C *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 y = b[i];
        u8 x = (u8)a->unk5CE[i];
        if (x < y) {
            return -1;
        }
        if (y < x) {
            return 1;
        }
    }
    return 0;
}

static inline u8 *member(Unk09A0B544 *o, u8 idx) {
    return (u8 *)&o->unk57C[idx];
}

static inline u8 member_state(Unk09A0B544 *o, u8 idx) {
    return o->unk57C[idx].unk8.unkB7;
}

static inline u8 member_ready(Unk088CE05C *id) {
    u8 ret = 0;
    s32 i = 0;
    Unk09A0B544 *o = D_09A0B544;

    for (; i < o->unkEE3; i++) {
        if (id_compare(id, member(o, i)) == 0) {
            if (member_state(o, i) != 5) {
                ret = 1;
            }
            break;
        }
    }
    return ret;
}

void func_09AAB3B8_lobby_task(Unk088CE05C *p) {
    p->unk614 |= 8;
    if (p->unk1E6 == D_089CC438->unk28) {
        func_088268E0(D_089CBBEC, (char *)&p->unk64A);
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_08865ADC(p, 0, 0, 0);
        func_088D5C74(p, 0x3C, 4, 0);
        p->unk5C8 = 0;
        p->unk614 &= ~4;
        break;
    case 1:
    default:
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (member_ready(p) == 0) {
                p->unk5C8 = 1;
            }
            if ((p->unk484 & 0x2000) != 0 || p->unk5C8 != 0) {
                func_09AAEE70_lobby_task(p, 0, 7, 0);
                memset(p->unk5CE, 0, 8);
                p->unk5CA = 0;
                p->unk5CC = 0;
                p->unk5C8 = 0;
                func_0889D608(D_09A0B544);
                func_0889D6EC(D_09A0B544);
            }
        }
        break;
    }
}
