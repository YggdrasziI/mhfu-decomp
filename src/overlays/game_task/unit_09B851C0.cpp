/* unit_09B851C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B851C0_game_task.
 * Owns three pointers to a virtual member at 0x09C03780, 0x09C03790 and
 * 0x09C037A0 (each {0, 0x28, 0} = C::v8), 12 bytes, 8-aligned.
 */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B851C0_game_task(char *o) {
    char *e;

    e = get_entry(D_09C121B0_game_task, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 4:
    case 0xA:
        *(u8 *)(o + 0x1D) = 0x63;
        break;
    case 0x15:
        if (*(u16 *)(e + 0x324) == 0x406 || *(u16 *)(e + 0x324) == 0x407) {
            *(u8 *)(o + 0x1D) = 0x63;
        }
        break;
    }
    if ((s32)((*(s32 *)(e + 4) & 1) != 0) == 0) {
        *(u8 *)(o + 0x14) = 0;
        PMF pm = &C::v8;
        if (pm) {
            *(PMF *)(o + 0x78) = pm;
        }
        return;
    }
    if (*(u8 *)(o + 0xD) != 0x15) {
        if (*(u16 *)(e + 0x324) != *(s16 *)(o + 0xC2) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            PMF pm = &C::v8;
            if (pm) {
                *(PMF *)(o + 0x78) = pm;
            }
        }
    } else {
        if ((*(u16 *)(e + 0x324) != 0x406 && *(u16 *)(e + 0x324) != 0x407) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            PMF pm = &C::v8;
            if (pm) {
                *(PMF *)(o + 0x78) = pm;
            }
        }
    }
}

}
