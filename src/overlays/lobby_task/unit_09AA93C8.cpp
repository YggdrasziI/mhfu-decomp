/* unit_09AA93C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA93C8_lobby_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;

extern void func_08865934(UnkObj_A *);
extern void func_09AAA688_lobby_task(UnkObj_A *);
extern void func_09AAFBF0_lobby_task(UnkObj_A *);
extern void func_09AB1A58_lobby_task(UnkObj_A *);
extern void func_09AB2130_lobby_task(UnkObj_A *);
extern void func_088D6B00(UnkObj_A *);
extern void func_088D6D10(UnkObj_A *);
extern void func_088D71B8(UnkObj_A *);
extern void func_088D5C7C(UnkObj_A *);
extern void func_09C416E0(UnkObj_A *, s32);
extern s32 func_09C3E598(Unk09D1A060 *, UnkObj_A *, char *, char *, f32 *, char *, s32);
extern void func_09AAF190_lobby_task(UnkObj_A *);
extern u8 func_09AA9650_lobby_task(UnkObj_A *);
extern void func_08866050(UnkObj_A *);
extern void func_09AB0A58_lobby_task(UnkObj_A *);
void func_09AA93C8_lobby_task(Unk088CE05C *o);
}

static inline void run_state(Unk088CE05C *o) {
    switch (o->unk298) {
    case 0:
        func_09AAA688_lobby_task(o);
        break;
    case 6:
        func_09AAFBF0_lobby_task(o);
        break;
    case 7:
        func_09AB1A58_lobby_task(o);
        break;
    case 8:
        func_09AB2130_lobby_task(o);
        break;
    }
}

void func_09AA93C8_lobby_task(Unk088CE05C *o) {
    f32 h;

    o->unk614 &= ~8;
    func_08865934(o);
    o->unk210 = o->unk200;
    o->unk214 = o->unk204;
    o->unk218 = o->unk208;
    o->unk21C = o->unk20C;
    o->unk410 &= ~2;
    o->unk614 &= ~4;
    run_state(o);
    if ((s32)((o->unk410 & 4) != 0) != 0) {
        o->unk614 &= ~4;
        run_state(o);
        o->unk410 &= ~4;
    }
    o->unk565 = 0;
    func_088D6B00(o);
    func_088D6D10(o);
    func_088D71B8(o);
    func_088D5C7C(o);
    if (o->unk1E6 == D_089CC438->unk28) {
        func_09C416E0(o, 0);
    }
    if (func_09C3E598(D_09D1A060, o, (char *)&o->unk200, (char *)((char *)o + 0x290), &h, (char *)&o->unk2A0, 0) == 1) {
        o->unk2CC = h;
    }
    o->unk204 = o->unk2CC;
    o->unk614 &= ~0x40;
    if (o->unk1E6 == D_089CC438->unk28) {
        func_09AAF190_lobby_task(o);
    }
    if (func_09AA9650_lobby_task(o) == 0) {
        o->unk614 &= ~0x400;
    } else {
        o->unk614 |= 0x400;
    }
    func_08866050(o);
    func_09AB0A58_lobby_task(o);
}
