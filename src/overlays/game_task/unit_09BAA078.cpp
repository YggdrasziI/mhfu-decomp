/* unit_09BAA078: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAA078_game_task.
 * Owns jtbl_09C10928_game_task (7 words).
 */
#include "unk_camera.h"
#include "unk_nodes.h"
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

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern s32 func_09A8B550_game_task(UnkObj_A *, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern u8 func_08864408(float, char *, s32);
extern u8 func_08864348(float, char *, s32);
extern u16 func_088147C8(Unk089CBBE4 *);
extern void func_09BAAD38_game_task(Unk09A652A0 *, s32, s32);

static inline s32 is_own(Unk09A652A0 *p) {
    return p->unk1E6 == D_089CC438->unk28;
}


void func_09BAA078_game_task(Unk09A652A0 *p, s32 arg1) {
    u16 a;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk1D6 = 0xFF;
        p->unk1D7 = 0;
        p->unk414 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
        if (arg1 == 0) {
            func_088D5C74((UnkObj_A *)p, 0x583, 4, 0);
        } else {
            func_088D5C74((UnkObj_A *)p, 0x57D, 4, 0);
        }
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x2D, arg1);
        break;
    case 1:
        if ((u8)func_08864408(40.0f, p->unk80, 0) != 0) {
            (p->unk1D5)++;
            if (arg1 == 0) {
                func_088D5C74((UnkObj_A *)p, 0x582, 0, 0);
            } else {
                func_088D5C74((UnkObj_A *)p, 0x581, 0, 0);
            }
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x34, arg1);
            p->unk1D7 = 0;
        } else if ((u8)func_09A8B550_game_task((UnkObj_A *)p, 8) != 1) {
            if ((u8)func_08864348(24.0f, p->unk80, 0) != 0) {
                func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x2E, arg1);
            }
            if ((u8)func_08864348(34.0f, p->unk80, 0) != 0) {
                func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x2F, arg1);
            }
        }
        break;
    case 2:
    default:
        if (!(p->unkBC & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
        } else if ((u8)func_09A8B550_game_task((UnkObj_A *)p, 8) != 1) {
        if ((u8)func_08864348(28.0f, p->unk80, 0) != 0) {
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x35, arg1);
        }
        if ((u8)func_08864348(38.0f, p->unk80, 0) != 0) {
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x36, arg1);
        }
        if (is_own(p) == 1) {
        if (p->unk1D6 == 0xFF) {
            if ((u8)func_08864408(22.0f, p->unk80, 0) == 0) {
                if (p->unk1120 == 2) {
                    p->unk1D6 = 1;
                    if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                        p->unk414 = 1;
                    } else if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                        p->unk414 = 2;
                    }
                } else if (p->unk1120 == 1 || p->unk1120 == 3) {
                    p->unk1D6 = 6;
                }
                if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
                    if (*(u32 *)&p->unk480 & 0xF00000) {
                        a = *(u16 *)((char *)p + 0x49C) + 0x4000;
                        if (D_089CC438->unk6ADE4 == 1) {
                            a = a - (p->unk1F4 - 0x4000 - func_088147C8(D_089CBBE4));
                        }
                        if (a < 0x5C72) {
                            p->unk1D6 = 2;
                        } else if (a < 0xA38E) {
                            p->unk1D6 = 3;
                        } else {
                            p->unk1D6 = 4;
                        }
                    } else {
                        p->unk1D6 = 5;
                    }
                }
            }
        } else if ((u8)func_08864348(22.0f, p->unk80, 0) != 0) {
            switch (p->unk1D6) {
            case 0:
                break;
            case 1:
                switch (p->unk414) {
                case 1: {
                    s32 v = p->unk1F4 + 0x2000;
                    p->unk1F4 = v;
                    *(s16 *)((char *)p + 0x320) = v;
                    break;
                }
                case 2: {
                    s32 v = p->unk1F4 - 0x2000;
                    p->unk1F4 = v;
                    *(s16 *)((char *)p + 0x320) = v;
                    break;
                }
                }
                ((Obj *)(UnkObj_A *)p)->vfunc_6C(1, 2, 4);
                break;
            case 2:
                ((Obj *)(UnkObj_A *)p)->vfunc_6C(0, 0x31, 4);
                break;
            case 3:
                ((Obj *)(UnkObj_A *)p)->vfunc_6C(0, 0x1C, 4);
                break;
            case 4:
                ((Obj *)(UnkObj_A *)p)->vfunc_6C(0, 0x32, 4);
                break;
            case 5:
                ((Obj *)(UnkObj_A *)p)->vfunc_6C(0, 0x1C, 4);
                break;
            case 6:
                func_09BAAD38_game_task(p, 3, 1);
                break;
            }
        }
        }
        }
        break;
    }
}

}
