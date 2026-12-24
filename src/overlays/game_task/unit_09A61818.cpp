/* unit_09A61818: 0x09A61818-0x09A61A98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A61818_game_task.
 */
#include "unk_result.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09A61818_game_task (overlay game_task, ULES01213)
 *
 * State machine on +0x34; the last step sets a pointer to member function at
 * +0x4: a real pointer to member, whose constant {0, -1, &C::m} (12 bytes,
 * D_09BB73B0_game_task..0x09BB73BB) is the unit's .data; C::m resolves to
 * func_09A61B78_game_task through an alias. Virtual call at vtable slot 0x38.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
struct C { void func_09A61B78_game_task(); };
typedef void (C::*PMF)();
typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38_0;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern char *D_089CC434;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A0B544 *D_09A0B544;
extern char *D_09CFBC28;
extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_088906DC(Unk08A631A0 *);
extern void func_09C2B9A8(char *, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088553DC(Unk089CC438 *);
extern void func_0887EA88(Unk08A62CB4 *);
extern s32 func_08855410(Unk089CC438 *);
extern void func_0887EB20(Unk08A62CB4 *);
extern void func_088741D4(Unk08A62CB4 *);
extern void func_09C2B278(char *);
}

extern "C" void func_09A61818_game_task(char *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);

    switch (*(s32 *)(arg0 + 0x34)) {
    case 0:
        func_08882B58(D_08A62D8C, 0, 4);
        func_08885530(D_08A62D8C, 0);
        func_088ADE7C(D_09A1FDDC);
        *(s32 *)(arg0 + 0x34) = *(s32 *)(arg0 + 0x34) + 1;
        break;
    case 1:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            *(s32 *)(arg0 + 0x34) = *(s32 *)(arg0 + 0x34) + 1;
        }
        break;
    case 2:
        if (((V38_0 *)D_089CC434)->vfunc_38() == 0) {
            func_088906DC(D_08A631A0);
            *(D_089CC434 + 0x30000 - 0x424) = 0;
            func_09C2B9A8(D_09CFBC28, 1);
            *(s32 *)(arg0 + 0x34) = *(s32 *)(arg0 + 0x34) + 1;
        }
        break;
    case 3:
        if (pad & 0x4000) {
            Unk08A62CB4 *p;

            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            p = D_08A62CB4;
            D_089CC438->unk4A0.unk69250 = p->unk104;
            D_089CC438->unk4A0.unk69248 = p->unk108;
            func_088553DC(D_089CC438);
            {
                Unk089CC438 *q = D_089CC438;

                if ((bool)(q->unk6AF14 & 4) != 0) {
                    *((char *)q + 0x70000 - 0x515C) = 1;
                    func_0887EA88(D_08A62CB4);
                } else if (func_08855410(q) != 0) {
                    func_0887EB20(D_08A62CB4);
                } else {
                    func_088741D4(D_08A62CB4);
                }
            }
            D_09A0B544->unk1AFC = 0;
            *(u8 *)(arg0 + 0x5D) = 1;
            *(s32 *)(arg0 + 0x34) = 0;
            {
                PMF pm = &C::func_09A61B78_game_task;
                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
            }
        }
        break;
    }
    func_09C2B278(D_09CFBC28);
}
