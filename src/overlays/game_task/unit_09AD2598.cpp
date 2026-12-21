/* unit_09AD2598: 0x09AD2598-0x09AD2900, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2598_game_task.
 */

/* func_09AD2598_game_task (game_task.ovl, ULES01213): per-frame timers of
 * an object; record D_09BB89B0_game_task[type] gives the reload values
 * (five 10-byte records at 0x110). VObj is a placeholder class (virtual slot 0xF0).
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

#include "unk_records.h"

struct VObj {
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
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88();
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual void vfunc_A0();
    virtual void vfunc_A4();
    virtual void vfunc_A8();
    virtual void vfunc_AC();
    virtual void vfunc_B0();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC();
    virtual void vfunc_C0();
    virtual void vfunc_C4();
    virtual void vfunc_C8();
    virtual void vfunc_CC();
    virtual void vfunc_D0();
    virtual void vfunc_D4();
    virtual void vfunc_D8();
    virtual void vfunc_DC();
    virtual void vfunc_E0();
    virtual void vfunc_E4();
    virtual void vfunc_E8();
    virtual void vfunc_EC();
    virtual void vfunc_F0();
};

extern "C" UnkRec1D0_A D_09BB89B0_game_task[];
extern "C" u8 func_09AD8338_game_task(void);

extern "C" void func_09AD2598_game_task(VObj *o) {
    char *p = (char *)o;
    UnkRec1D0_A *e = &D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)];
    char *t4 = (char *)&e->unk110[20];
    char *t3 = (char *)&e->unk110[0];
    char *t2 = (char *)&e->unk110[5];
    char *t1 = (char *)&e->unk110[15];
    char *t0 = (char *)&e->unk110[10];

    if (*(u8 *)(p + 0x522) & 4) {
        if (--*(s16 *)(p + 0x454) > 0) {
            o->vfunc_F0();
            if (--*(s16 *)(p + 0x452) <= 0) {
                *(s16 *)(p + 0x452) = *(s16 *)(t4 + 0xA);
                *(s16 *)(p + 0x2E4) -= *(s16 *)(t4 + 6);
                if (*(s16 *)(p + 0x2E4) <= 0) {
                    if (*(s8 *)(p + 0x4C0) > 0 || (s32)((*(s32 *)(p + 0x638) & 2) != 0) != 0) {
                        *(s16 *)(p + 0x2E4) = 1;
                    }
                }
            }
        } else {
            *(s16 *)(p + 0x454) = 0;
            *(s16 *)(p + 0x452) = 0;
            *(u8 *)(p + 0x522) &= ~4;
            if (func_09AD8338_game_task() == 1) {
                if (*(u8 *)(p + 0x525) < 6) {
                    *(u8 *)(p + 0x525) += 1;
                    *(s16 *)(p + 0x450) += *(s16 *)(t4 + 0xC);
                }
            } else {
                if (*(u8 *)(p + 0x525) < 4) {
                    *(u8 *)(p + 0x525) += 1;
                    *(s16 *)(p + 0x450) += *(s16 *)(t4 + 0xC);
                }
            }
        }
    } else if (*(s16 *)(p + 0x388) != 0) {
        if (--*(s16 *)(p + 0x452) <= 0) {
            *(s16 *)(p + 0x452) = *(s16 *)(t4 + 2);
            *(s16 *)(p + 0x388) -= *(s16 *)(t4 + 4);
            if (*(s16 *)(p + 0x388) <= 0) {
                *(s16 *)(p + 0x388) = 0;
                *(s16 *)(p + 0x452) = 0;
            }
        }
    }
    if (!(*(u8 *)(p + 0x522) & 8) && *(s16 *)(p + 0x458) != 0) {
        if (--*(s16 *)(p + 0x45A) <= 0) {
            *(s16 *)(p + 0x45A) = *(s16 *)(t3 + 2);
            *(s16 *)(p + 0x458) -= *(s16 *)(t3 + 4);
            if (*(s16 *)(p + 0x458) <= 0) {
                *(s16 *)(p + 0x458) = 0;
                *(s16 *)(p + 0x45A) = 0;
            }
        }
    }
    if (!(*(u8 *)(p + 0x522) & 16) && *(s16 *)(p + 0x440) != 0) {
        if (--*(s16 *)(p + 0x442) <= 0) {
            *(s16 *)(p + 0x442) = *(s16 *)(t2 + 2);
            *(s16 *)(p + 0x440) -= *(s16 *)(t2 + 4);
            if (*(s16 *)(p + 0x440) <= 0) {
                *(s16 *)(p + 0x440) = 0;
                *(s16 *)(p + 0x442) = 0;
            }
        }
    }
    if (!(*(u8 *)(p + 0x522) & 1) && *(s16 *)(p + 0x44C) != 0) {
        if (--*(s16 *)(p + 0x44E) <= 0) {
            *(s16 *)(p + 0x44E) = *(s16 *)(t1 + 2);
            *(s16 *)(p + 0x44C) -= *(s16 *)(t1 + 4);
            if (*(s16 *)(p + 0x44C) <= 0) {
                *(s16 *)(p + 0x44C) = 0;
                *(s16 *)(p + 0x44E) = 0;
            }
        }
    }
    if (!(*(u8 *)(p + 0x522) & 2) && *(s16 *)(p + 0x446) != 0) {
        if (--*(s16 *)(p + 0x448) <= 0) {
            *(s16 *)(p + 0x448) = *(s16 *)(t0 + 2);
            *(s16 *)(p + 0x446) -= *(s16 *)(t0 + 4);
            if (*(s16 *)(p + 0x446) <= 0) {
                *(s16 *)(p + 0x446) = 0;
                *(s16 *)(p + 0x448) = 0;
            }
        }
    }
}
