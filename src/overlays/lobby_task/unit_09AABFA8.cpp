/* unit_09AABFA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AABFA8_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern char *D_09A0B544;
extern char *D_09B22D70_lobby_task;
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern u8 *func_0889C518(char *);
extern void func_0889D6EC(char *);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);

static inline s32 id_compare(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 y = b[i];
        u8 x = a[i];
        if (x < y) {
            return -1;
        }
        if (y < x) {
            return 1;
        }
    }
    return 0;
}

static inline u8 *member_find(char *o, u8 *id) {
    s32 i;

    for (i = 0; i < *(s8 *)(o + 0xEE3); i++) {
        if (id_compare(id, (u8 *)(o + i * 0xC8 + 0x57C)) == 0) {
            return (u8 *)(o + i * 0xC8 + 0x57C);
        }
    }
    return 0;
}

static inline void member_clear(char *o) {
    member_find(o, func_0889C518(o))[0xAC] = 0;
}

void func_09AABFA8_lobby_task(char *p, s32 mode) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        func_08865ADC(p, 1, 0, 0);
        *(u32 *)(p + 0x410) &= ~8;
        if (mode == 0x10) {
            *(u8 *)(p + 0x1D5) = 2;
            *(s32 *)(p + 0x414) = 0x3C;
            if (*(u16 *)(p + 0x324) != 0x261) {
                func_088D5C74(p, 0x261, 6, 0);
            }
        } else {
            func_088D5C74(p, 0x260, -4, 0);
        }
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(s32 *)(p + 0x414) = 0x3C;
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74(p, 0x261, 4, 0);
            *(u8 *)(p + 0x299) = 0x10;
        }
        break;
    case 2:
    default:
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1 && *(s32 *)D_09B22D70_lobby_task == 0) {
            if (*(s32 *)(p + 0x484) & 0x8000) {
                ((Obj *)p)->vfunc_6C(0, 0x11, 0);
                if ((s32)((*(s32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) != 0) {
                    member_clear(D_09A0B544);
                    func_0889D6EC(D_09A0B544);
                }
            } else if (*(s32 *)(p + 0x484) & 0x4000) {
                func_09AAEEA8_lobby_task(p, 0, 0x13);
            } else if (*(s32 *)(p + 0x484) & 0x2000) {
                func_09AAEEA8_lobby_task(p, 0, 0x12);
            } else if (*(s32 *)(p + 0x484) & 0x10) {
                func_09AAEEA8_lobby_task(p, 0, 0x14);
            } else if (*(s32 *)(p + 0x484) & 0x40) {
                func_09AAEEA8_lobby_task(p, 0, 0x18);
            } else if (*(s32 *)(p + 0x484) & 0x80) {
                func_09AAEEA8_lobby_task(p, 0, 0x1A);
            } else if (*(s32 *)(p + 0x484) & 0x20) {
                func_09AAEEA8_lobby_task(p, 0, 0x16);
            }
        }
        break;
    }
}

}
