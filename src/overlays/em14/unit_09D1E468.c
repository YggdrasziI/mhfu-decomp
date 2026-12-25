/* func_09D1E468_em14 (em14.ovl, ULES01213) */
#include "unk_ground.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern u16 D_09CE4808[];
extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *, s32);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC728(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC8A0(UnkObj_A *p);
extern void func_09ACC930(UnkObj_A *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD3C70(UnkObj_A *p);
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern u8 func_08865BAC(UnkObj_A *);
extern float func_09C3DA00(Unk09D1A060 *, char *);
extern void func_09D1E9C0_em14(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1EB38_em14(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1EE08_em14(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1F1A8_em14(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);

static inline u16 quest_id(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808[idx];
    return (k != 0xFFFF) ? k : idx;
}

void func_09D1E468_em14(Unk09AC46B0 *p, s32 a1, s32 a2, u8 a3) {
    if (p->unk6DB != 0) {
        func_09AD0FA8((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0((UnkObj_A *)p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D1E9C0_em14(p, a2, a3);
        break;
    case 1:
        func_09D1EB38_em14(p, a2, a3);
        break;
    case 2:
        func_09D1EE08_em14(p, a2, a3);
        break;
    case 3:
        func_09D1F1A8_em14(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340((UnkObj_A *)p);
            }
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
            p->unk2B8 |= 1;
            p->unk579 += 1;
            func_09AD0918((UnkObj_A *)p);
            break;
        case 0x13:
            func_09AD0918((UnkObj_A *)p);
            break;
        case 7:
            break;
        case 0xB:
            func_09ACC728((UnkObj_A *)p);
            break;
        case 0xE:
            func_09ACC728((UnkObj_A *)p);
            break;
        case 0xF:
            func_09AD3C70((UnkObj_A *)p);
            func_09AD7F48((UnkObj_A *)p, 2);
            break;
        case 0x11:
            func_09ACC7B8((UnkObj_A *)p);
            break;
        case 0x12:
            func_09ACC558((UnkObj_A *)p);
            break;
        case 0x14:
        case 0x15:
        case 0x16:
            func_09ACC8A0((UnkObj_A *)p);
            break;
        case 0x17:
            func_09ACC930((UnkObj_A *)p);
            break;
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            p->unk4B6 = 2;
            p->unk575 = 2;
            p->unk276 = 2;
            p->unk280 = 4;
            switch (quest_id()) {
            case 9:
                switch ((s16)(p->unk322 % 4)) {
                case 0:
                    p->unk200 = 8906.7f;
                    p->unk208 = 10742.6f;
                    p->unk1F4 = 0x5BB5;
                    break;
                case 1:
                    p->unk200 = 9543.8f;
                    p->unk208 = 8015.6f;
                    p->unk1F4 = 0x24FB;
                    break;
                case 2:
                    p->unk200 = 12451.3f;
                    p->unk208 = 8123.4f;
                    p->unk1F4 = 0xCB61;
                    break;
                case 3:
                    p->unk200 = 12719.6f;
                    p->unk208 = 9693.3f;
                    p->unk1F4 = 0xCFA3;
                    break;
                }
                break;
            case 0x16:
                switch ((s16)(p->unk322 % 4)) {
                case 0:
                    p->unk200 = 10887.1f;
                    p->unk208 = 11446.7f;
                    p->unk1F4 = 0x91D3;
                    break;
                case 1:
                    p->unk200 = 9829.4f;
                    p->unk208 = 8721.6f;
                    p->unk1F4 = 0x1B78;
                    break;
                case 2:
                    p->unk200 = 8540.6f;
                    p->unk208 = 10211.4f;
                    p->unk1F4 = 0x73BF;
                    break;
                case 3:
                    p->unk200 = 9405.6f;
                    p->unk208 = 10075.2f;
                    p->unk1F4 = 0x7556;
                    break;
                }
                break;
            }
            if (func_08865BAC((UnkObj_A *)p)) {
                p->unk204 = func_09C3DA00(D_09D1A060, (char *)&p->unk200) - p->unk2A8;
            }
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 6:
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
