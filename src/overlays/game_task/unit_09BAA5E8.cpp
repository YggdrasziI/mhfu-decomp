/* unit_09BAA5E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAA5E8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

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
extern const f32 D_09C0BAE0_game_task[];
extern const u8 D_09C0BB08_game_task[];
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09BAAB38_game_task(Unk09A652A0 *, s32);

static inline s32 is_own(UnkObj_A *p) {
    return p->unk1E6 == D_089CC438->unk28;
}


void func_09BAA5E8_game_task(Unk09A652A0 *p) {
    s32 i;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_088D5C74(p, 0x57F, 2, 0);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        *(s16 *)((char *)p + 0x468) = 0x1C;
        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x30, 0);
        return;
    case 1:
        break;
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(p, 0, 4, 0);
    } else if ((u8)func_08864348(58.0f, &p->unk80, 0) != 0 && *(u8 *)&p->unk5F2 < 2) {
        ((Obj *)p)->vfunc_6C(1, 7, 4);
    } else {
        for (i = 0; D_09C0BAE0_game_task[i] != -1.0f; i++) {
            if ((u8)func_08864348(D_09C0BAE0_game_task[i], &p->unk80, 0) != 0) {
                if (D_09C0BB08_game_task[i] != 0x33) {
                    func_09B62E48_game_task(D_09C18FD0_game_task, p, D_09C0BB08_game_task[i], 0);
                } else {
                    func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x6B, 0);
                    func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x6C, 0);
                }
            }
        }
        if (is_own(p) == 1 && (u8)func_08864408(132.0f, &p->unk80, 0) != 0) {
            func_09BAAB38_game_task((Unk09A652A0 *)p, 1);
        }
    }
}

}
