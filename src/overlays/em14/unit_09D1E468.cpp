/* func_09D1E468_em14 (em14.ovl, ULES01213) */
#include "unk_ground.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern u16 D_09CE4808_game_sub[];
extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *, s32);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09ACC728(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC8A0(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD3C70(UnkObj_A *p);
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern u8 func_08865BAC(UnkObj_A *);
extern float func_09C3DA00(Unk09D1A060 *, char *);
extern void func_09D1E9C0_em14(Unk089BBD80 *arg0, u16 arg1, u8 arg2);
extern void func_09D1EB38_em14(Unk089BBD80 *arg0, u16 arg1, u8 arg2);
extern void func_09D1EE08_em14(Unk089BBD80 *arg0, u16 arg1, u8 arg2);
extern void func_09D1F1A8_em14(Unk089BBD80 *arg0, u16 arg1, u8 arg2);
}

static inline u16 quest_id(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808_game_sub[idx];
    return (k != 0xFFFF) ? k : idx;
}

void Unk089BBD80::vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3) {
    if (this->unk6DB != 0) {
        func_09AD0FA8(this);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(this, 0);
    switch (a1) {
    case 0:
        func_09D1E9C0_em14(this, a2, a3);
        break;
    case 1:
        func_09D1EB38_em14(this, a2, a3);
        break;
    case 2:
        func_09D1EE08_em14(this, a2, a3);
        break;
    case 3:
        func_09D1F1A8_em14(this, a2, a3);
        break;
    case 5:
        if (a2 == 3) {
            if (func_0886A58C(D_08A62C7C, this) != 0) {
                func_09ADA340(this);
            }
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 4:
        switch (a2) {
        case 4:
            this->unk2B8 |= 1;
            this->unk579 += 1;
            func_09AD0918(this);
            break;
        case 0x13:
            func_09AD0918(this);
            break;
        case 7:
            break;
        case 0xB:
            func_09ACC728(this);
            break;
        case 0xE:
            func_09ACC728(this);
            break;
        case 0xF:
            func_09AD3C70(this);
            func_09AD7F48(this, 2);
            break;
        case 0x11:
            func_09ACC7B8(this);
            break;
        case 0x12:
            func_09ACC558(this);
            break;
        case 0x14:
        case 0x15:
        case 0x16:
            func_09ACC8A0(this);
            break;
        case 0x17:
            func_09ACC930(this);
            break;
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 7:
        if (a2 == 0x10) {
            this->unk4B6 = 2;
            this->unk575 = 2;
            this->unk276 = 2;
            this->unk280 = 4;
            switch (quest_id()) {
            case 9:
                switch ((s16)(this->unk322 % 4)) {
                case 0:
                    this->unk200.x = 8906.7f;
                    this->unk200.z = 10742.6f;
                    this->unk1F4 = 0x5BB5;
                    break;
                case 1:
                    this->unk200.x = 9543.8f;
                    this->unk200.z = 8015.6f;
                    this->unk1F4 = 0x24FB;
                    break;
                case 2:
                    this->unk200.x = 12451.3f;
                    this->unk200.z = 8123.4f;
                    this->unk1F4 = 0xCB61;
                    break;
                case 3:
                    this->unk200.x = 12719.6f;
                    this->unk200.z = 9693.3f;
                    this->unk1F4 = 0xCFA3;
                    break;
                }
                break;
            case 0x16:
                switch ((s16)(this->unk322 % 4)) {
                case 0:
                    this->unk200.x = 10887.1f;
                    this->unk200.z = 11446.7f;
                    this->unk1F4 = 0x91D3;
                    break;
                case 1:
                    this->unk200.x = 9829.4f;
                    this->unk200.z = 8721.6f;
                    this->unk1F4 = 0x1B78;
                    break;
                case 2:
                    this->unk200.x = 8540.6f;
                    this->unk200.z = 10211.4f;
                    this->unk1F4 = 0x73BF;
                    break;
                case 3:
                    this->unk200.x = 9405.6f;
                    this->unk200.z = 10075.2f;
                    this->unk1F4 = 0x7556;
                    break;
                }
                break;
            }
            if (func_08865BAC(this)) {
                this->unk200.y = func_09C3DA00(D_09D1A060_game_sub, (char *)&this->unk200) - this->unk2A8;
            }
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 6:
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    }
}
