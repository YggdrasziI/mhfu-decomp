/* unit_088AB514: 0x088AB514-0x088AB6D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AB500 and unit_088AB6D0.
 * Its jump table (0x0893203C-0x08932074) is linked from this unit.
 *
 * C++: bool test, structures copied member by member.
 */
#include "unk_parts.h"
#include "unk_game.h"
#include "unk_main.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
    s8 unk4;
    s8 unk5;
    s8 unk6;
    s8 unk7;
} Bytes8;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u16 unk4;
    s16 unk6;
    u8 unk8;
    s8 unk9;
    char unkA[8];
    Bytes8 unk12;
} MsgA;

typedef struct {
    u8 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    s16 unkA;
} MsgB;

typedef struct {
    s32 unk0;
    union {
        MsgA a;
        MsgB b;
    } u;
} Msg;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_088AB4DC(u8, u8, u8, u8, Msg *);

void func_088AB514(Unk09A1DAEC *arg0, u8 arg1, void *arg2) {
    Msg msg;
    u8 size;
    u8 idx;

    if ((bool) (D_08A631A0->unkF7A57C & 1) == 0) {
        return;
    }
    switch ((u8) arg1) {
    case 1:
        size = 1;
        msg.u.a.unk0 = 4;
        break;
    case 2:
        idx = D_089CC438->unk28;
        msg.u.a.unk0 = D_089CC438->unk30[idx].unk9;
        msg.u.a.unk1 = D_089CC438->unk30[idx].unk30[0].unk1;
        msg.u.a.unk4 = D_089CC438->unk30[idx].unk30[0].unk2;
        msg.u.a.unk2 = D_089CC438->unk30[idx].unk30[0].unk4;
        msg.u.a.unk8 = D_089CC438->unk30[idx].unk10[0];
        msg.u.a.unk9 = D_089CC438->unk30[idx].unkA;
        msg.u.a.unk12 = *(Bytes8 *)&arg0->unk12[0];
    case 3:
        size = 8;
        msg.u.a.unk0 = D_089CC438->unk378 + 1;
        msg.u.a.unk6 = arg0->unkA[idx];
        arg0->unk8 = 0;
        break;
    case 4:
    case 11:
        msg.u.a.unk0 = *(u8 *) arg2;
        size = 1;
        break;
    case 5:
        size = 8;
        break;
    case 6:
        size = 0xC;
        msg.u.b = *(MsgB *) arg2;
        break;
    case 8:
        size = 1;
        break;
    case 9:
        size = 1;
        break;
    case 12:
        size = 1;
        break;
    case 13:
        size = 1;
        break;
    case 0:
    case 7:
    case 10:
        break;
    }
    func_088AB4DC(0xA, arg1, size, 0, &msg);
}

}
