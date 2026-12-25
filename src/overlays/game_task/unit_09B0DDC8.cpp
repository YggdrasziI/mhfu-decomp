/* unit_09B0DDC8: 0x09B0DDC8-0x09B0E008, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): two functions, func_09B0DDC8_game_task (virtual tail
 * call at vtable +0x88) and func_09B0DE58_game_task (no label in the
 * original split; owns the jump table jtbl_09C0DF98_game_task, 8 words).
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0DDC8_game_task: picks the float at +0x4B0 from the byte at
 * +0x1E8 (0x1E -> 1.1f, 0x23 and 0x10 -> 1.0f, 0xD -> 1.2f, else unchanged),
 * clears the byte at +0x280 and bit 1 of the word at +0x410, sets the byte at
 * +0x4B5, then tail-calls virtual slot 0x88 with (0, 1, 0).
 * func_09B0DE58_game_task: dispatches on the low halfword of its second
 * argument. VObj is a placeholder class; names are hypotheses. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_09AB3460_game_task(Unk09C121B0 *s, Unk09C121B0_0 *id);
extern void func_09B0E008_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B0E188_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B0E220_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B0E230_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09ACC8A0_game_task(Unk09AC46B0 *p);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09B0DDC8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1E8) {
    case 0xD:
        *(s32 *)&p->unk4B0 = 0x3F99999A;
        break;
    case 0x10:
    case 0x23:
        *(s32 *)&p->unk4B0 = 0x3F800000;
        break;
    case 0x1E:
        *(s32 *)&p->unk4B0 = 0x3F8CCCCD;
        break;
    }
    p->unk280 = 0;
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    ((VObj *)(UnkObj_A *)p)->v88(0, 1, 0);
}

void func_09B0DE58_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, u8 a3) {
    Unk089BC65C_790 *s = (Unk089BC65C_790 *)p->unk790;

    if (((Unk089BC65C_790 *)p->unk790)->unk6E != 0) {
        func_09AB3460_game_task(D_09C121B0_game_task, &s->unk40);
        s->unk6E = 0;
    }
    switch ((u16)a1) {
    case 0:
        func_09B0E008_game_task(p, a2, a3);
        break;
    case 1:
        func_09B0E188_game_task(p, a2, a3);
        break;
    case 2:
        func_09B0E220_game_task(p, a2, a3);
        break;
    case 3:
        func_09B0E230_game_task(p, a2, a3);
        break;
    case 6:
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 4) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340_game_task((UnkObj_A *)p);
            }
        }
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 8:
            func_09ACC8A0_game_task(p);
            break;
        }
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 7:
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}

}
