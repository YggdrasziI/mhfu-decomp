/* unit_09BA9DC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA9DC0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern u8 func_08864408(float, char *, s32);
extern void func_09C6B460(char *, s32);
extern void func_09BAAD38_game_task(UnkObj_A *, s32, s32);

static inline s32 is_own(char *p) {
    return *(u16 *)(p + 0x1E6) == D_089CC438->unk28;
}


void func_09BA9DC0_game_task(char *p, s32 arg1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(s32 *)(p + 0x414) = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        *(u32 *)(p + 0x410) |= 8;
        if (arg1 != 1) {
            if (arg1 != 2 && *(u16 *)(p + 0x1138) != 0) {
                *(u16 *)(p + 0x1138) = 0;
                func_09C6B460(p, 4);
            }
            *(u32 *)(p + 0x410) |= 0x10;
            *(s16 *)(p + 0x468) = 2;
            if (arg1 == 0) {
                func_088D5C74((UnkObj_A *)p, 0x3FA, 4, 0);
            } else {
                func_088D5C74((UnkObj_A *)p, 0x3FA, 4, 0xA);
            }
        } else {
            *(u32 *)(p + 0x410) &= ~0x10;
            func_088D5C74((UnkObj_A *)p, 0x3FB, 4, 0);
        }
        break;
    case 1:
    default:
        if (*(u8 *)(p + 0x1D6) == 0 && (u8)func_08864408(50.0f, p + 0x80, 0) != 0) {
            if (*(s32 *)(p + 0x1120) == 2) {
                *(u8 *)(p + 0x1D6) = 1;
                if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                    *(s32 *)(p + 0x414) = 1;
                } else if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                    *(s32 *)(p + 0x414) = 2;
                }
            } else if (*(s32 *)(p + 0x1120) == 3) {
                *(u8 *)(p + 0x1D6) = 4;
            }
        }
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(s16 *)(p + 0x468) = 0;
            func_09A677F8_game_task((UnkObj_A *)p, 0, 2, 0);
        } else if (arg1 != 1) {
            *(s16 *)(p + 0x468) = 2;
            if (is_own(p) == 1 && (u8)func_08864408(60.0f, p + 0x80, 0) != 0) {
                if (*(u8 *)(p + 0x1D6) == 1) {
                switch (*(s32 *)(p + 0x414)) {
                case 1: {
                    s32 v = *(s32 *)(p + 0x1F4) + 0x2000;
                    *(s32 *)(p + 0x1F4) = v;
                    *(s16 *)(p + 0x320) = v;
                    break;
                }
                case 2: {
                    s32 v = *(s32 *)(p + 0x1F4) - 0x2000;
                    *(s32 *)(p + 0x1F4) = v;
                    *(s16 *)(p + 0x320) = v;
                    break;
                }
                }
                    ((Obj *)p)->vfunc_6C(1, 2, 4);
                } else if (*(u8 *)(p + 0x1D6) == 4) {
                    func_09BAAD38_game_task((UnkObj_A *)p, 3, 1);
                }
            }
        }
        break;
    }
}

}
