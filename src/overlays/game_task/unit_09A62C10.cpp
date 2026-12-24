/* unit_09A62C10: 0x09A62C10-0x09A62E70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62C10_game_task.
 */
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09A62C10_game_task: step state machine (state word at +0x44), each
 * step falls through to the next; returns 1 when done, 0 while waiting.
 * C++: virtual calls through $t9. The jump table is the unit's own data
 * (jtbl_09C0C088_game_task, 0x09C0C088, 7 words + 1 zero padding word). */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Mgr {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual s32 vfunc_18(u16);
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34(u16, s32, s32, s32, s32 *, s32);
    virtual s32 vfunc_38();
};

extern "C" {

extern Mgr *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;

extern void func_088DDCF4(Unk09A4F0D0 *, s32, s32);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
extern s32 func_088DDF10(Unk09A4F0D0 *, s32);
extern void func_088C6DF8(Unk09A4F060 *, s32, u8);
extern void func_08870E88(Unk08A62C7C *);
extern s32 func_0887142C(Unk08A62C7C *);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_0887221C(Unk08A62C7C *);
extern s32 func_09A637B0_game_task(char *);

static inline u16 slot_id(Unk09A4F0D0 *t, s32 i) {
    if (t->unk0[i].unk0 & 3) {
        return t->unk0[i].unk2;
    }
    return 0xFFFF;
}

s32 func_09A62C10_game_task(char *arg0) {
    u16 v;
    Unk09A4F0D0 *t;

    v = D_089CC438->unk6AF0E;
    switch (*(s32 *)(arg0 + 0x44)) {
    case 0:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        t = D_09A4F0D0;
        if (t->unk214 != 0) {
            u16 id = v + 0x16B0;
            u16 cur = slot_id(t, 0x15);
            if (cur == id) {
                func_088DDCF4(t, 0, 0x15);
                goto next;
            }
        }
        func_088DDBD8(t, 0, v + 0x16B0, 0);
    next:
        (*(s32 *)(arg0 + 0x44))++;
    case 1:
        if (func_088DDF10(D_09A4F0D0, 0) != 0) {
            break;
        }
        t = D_09A4F0D0;
        func_088C6DF8(D_09A4F060, (t->unk0[0].unk0 & 2) ? t->unk0[0].unk4 : 0, 1);
        (*(s32 *)(arg0 + 0x44))++;
    case 2:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        func_08870E88(D_08A62C7C);
        (*(s32 *)(arg0 + 0x44))++;
    case 3:
        if (!(*(s32 *)(arg0 + 0x54) & 8)) {
            if (func_0887142C(D_08A62C7C) != 0) {
                break;
            }
        }
        (*(s32 *)(arg0 + 0x44))++;
    case 4:
        if (func_08881970(D_08A62D8C)) {
            break;
        }
        if (!(*(s32 *)(arg0 + 0x54) & 8)) {
            func_0887221C(D_08A62C7C);
        }
        (*(s32 *)(arg0 + 0x44))++;
    case 5:
        if (!(*(s32 *)(arg0 + 0x54) & 8)) {
            if (func_08881970(D_08A62D8C)) {
                break;
            }
        }
        (*(s32 *)(arg0 + 0x44))++;
    case 6:
        if (!(*(s32 *)(arg0 + 0x54) & 8)) {
            if ((u8)func_09A637B0_game_task(arg0) == 0) {
                break;
            }
        }
        (*(s32 *)(arg0 + 0x44))++;
    default:
        return 1;
    }
    return 0;
}

}
