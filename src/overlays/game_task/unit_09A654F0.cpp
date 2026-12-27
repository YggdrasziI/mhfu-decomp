/* unit_09A654F0: 0x09A654F0-0x09A66098, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A654F0_game_task.
 */
#include "unk_types_boot.h"
#include "unk_equip.h"
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_task.h"
#include "unk_stage.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_08A62C68;
extern Unk09A44C5C *D_09A44C5C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09CE10A0 D_09CE10A0[];
extern Unk09CE10A0 D_09CE42B0[];
extern char D_0899D1A0[];
extern Unk09D1A060 *D_09D1A060;

extern void func_088DA940(Unk09A652A0 *, Unk09CE10A0 *);
extern void func_09A70160_game_task(Unk09A652A0 *);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
extern s32 func_08828658(Unk089CBBEC *, Unk09A652A0 *);
extern void func_088DAAA0(Unk09A652A0 *);
extern u8 func_088DAB94(Unk09A652A0 *, s16);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern void func_09A68028_game_task(Unk09A652A0 *);
extern void func_09A68118_game_task(Unk09A652A0 *);
extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern u8 func_088D6A54(Unk09A652A0 *, u8);
extern u16 func_088D7AD8(Unk09A652A0 *, u16, u8);
extern void func_088D8000(Unk09A652A0 *);
extern void func_088D81F0(Unk09A652A0 *);
extern void func_088D81E4(Unk09A652A0 *);
extern void func_09BB0E08_game_task(Unk09A652A0 *);
extern void func_09A681B8_game_task(Unk09A652A0 *);
extern void func_09A68230_game_task(Unk09A652A0 *, s32, s32);
extern void func_09A68600_game_task(Unk09A652A0 *);
extern u8 func_08857C2C(Unk089CC438 *);
extern s32 func_09C3E598(Unk09D1A060 *, Unk09A652A0 *, char *, char *, f32 *, char *, s32);
extern void func_088D8740(Unk09A652A0 *, char *, u16);
extern void func_09AA9128_game_task(Unk09A652A0 *);
extern void func_08865BD0(Unk09A652A0 *);
extern void func_09A6FB80_game_task(Unk09A652A0 *);
extern void func_09A8BB90_game_task(Unk09A652A0 *);

static inline bool isA(Unk09A652A0 *p) {
    return (s32)(*(u8 *)((char *)((u8)p->unk1E6 * 0x8C) + (s32)(char *)D_089CC438 + 0x30) != 0) != 0;
}

static inline void setA(u16 v) {
    func_08856884(D_089CC438, 0x18)->unk0 = v;
}

static inline void setB(u16 v) {
    func_08856884(D_089CC438, 0x18)->unk2 = v;
}

void Unk09A652A0::vfunc_40() {
    u16 k;
    f32 h;

    this->Unk088CE05C::vfunc_40();
    switch (this->unk2A4) {
    case 0:
    default:
        func_088DA940(this, D_09CE10A0 + D_09A4F060->unk288);
        func_09A70160_game_task(this);
        this->unk2D0 = this->unk200.x;
        this->unk2D4 = this->unk200.y;
        this->unk2D8 = this->unk200.z;
        this->unk2DC = this->unk200.w;
        this->unk41E = 100;
        this->unk62E = 300;
        this->unk38A = 0;
        this->unk38B = 0;
        this->unk3D4 = 0;
        this->unk3D8 = 0;
        this->unk3D6 = 0;
        this->unk3DA = 0;
        if ((s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
            func_09A6A638_game_task(this, D_089CC438->unk4A0.unk69254.unk244);
            this->unk38A = D_089CC438->unk4A0.unk69254.unk246;
            this->unk38B = D_089CC438->unk4A0.unk69254.unk247;
            this->unk41E += D_089CC438->unk4A0.unk69254.unk248;
            if ((this->unk41E = this->unk41E + func_08828658(D_089CBBEC, this)) > 0x96) {
                this->unk41E = 0x96;
            }
        }
        this->unk2E4 = this->unk41E;
        this->unk41C = this->unk41E;
        this->unk1142 = this->unk41E;
        this->unk632 = 0x2A30;
        this->unk55A = this->unk62E;
        func_088DAAA0(this);
        this->unk5F2 = func_088DAB94(this, this->unk10F2 = this->unk60C);
        this->unk622 = 0;
        this->unk624 = 0;
        this->unk626 = 0;
        this->unk62A = 0;
        this->unk10F6 = 0;
        this->unk10F8 = 0;
        this->unk11B4 = 0;
        this->unk628 = 0;
        this->unk442 = 0;
        this->unk440 = 0;
        func_09A703A8_game_task(this);
        this->unk1146 = 0;
        this->unk1144 = 0;
        this->unk10FA = 0;
        this->unk446 = 0;
        this->unk458 = 0;
        this->unk113C = 0;
        this->unk110E = 0;
        this->unk1112 = 0;
        this->unk614 &= ~0x2000;
        this->unk610 = 0;
        this->unk1140 = 0;
        this->unk380 = 1.0f;
        this->unk384 = 1.0f;
        this->unk114A = 0;
        func_09A68028_game_task(this);
        this->unk113E = 0;
        this->unk46A = 0;
        this->unk5EF = 0;
        this->unk10F4 = 0;
        this->unk410 &= ~8;
        this->unk67C = 0;
        this->unk67D = 0;
        this->unk2E6 = 0;
        this->unk111C &= ~0x10;
        if (isA(this) || (s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
            this->unk298 = 0;
            this->unk299 = 0;
        } else {
            this->vfunc_6C(4, 5, 2);
        }
        this->unk113F = 0;
        this->unk694 = 0;
        this->unk1138 = 0;
        this->unk410 |= 1;
        this->unk614 &= ~0x10000;
        func_09A68118_game_task(this);
        switch (this->unk1E8) {
        case 9:
            switch (this->unk5F5 % 3) {
            case 0:
                this->unk646 = 5;
                break;
            case 1:
                this->unk646 = 2;
                break;
            case 2:
                this->unk646 = 3;
                break;
            }
            if ((u8)func_088D6A1C(this, 0xAA) == 1) {
                this->unk646++;
            }
            this->unk67D = this->unk646;
            break;
        case 10:
            setA(0x80);
            setB(0xFF);
            this->unk5F2 = 3;
            break;
        }
        this->unk686 = func_088D7AD8(this, 0, 2);
        if (this->unk686 != 0xFF) {
            this->unk646 = func_08856884(D_089CC438, this->unk686)->unk2;
        } else {
            this->unk646 = 0;
        }
        func_088D8000(this);
        if (this->unk1E8 == 10) {
            if ((u8)func_088D6A1C(this, 0xD9) == 1) {
                k = *(u16 *)((char *)(this->unk686 * 4) + (s32)(char *)D_089CC438 + 0x6AEA6);
                if (k == 0x80 || k == 0) {
                    func_088D81F0(this);
                } else {
                    func_088D81E4(this);
                    this->unk55C = *(s16 *)(D_0899D1A0 + *(u16 *)((char *)(this->unk5F6 * 4) + (s32)(char *)D_089CC438 + 0x6AEA6) * 0x18);
                }
            } else {
                func_088D81F0(this);
            }
        } else {
            func_088D81F0(this);
        }
        func_09BB0E08_game_task(this);
        func_09A681B8_game_task(this);
        func_09A68230_game_task((Unk09A652A0 *)this, 0, 0);
        this->unk614 &= ~1;
        this->unk620 = 0;
        break;
    case 1:
        func_088DA940(this, (Unk09CE10A0 *)&D_09A44C5C->unk20);
        func_09A70160_game_task(this);
        this->unk2A4 = 0;
        this->unk2E6 = 0;
        if (isA(this) || (s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
            this->unk298 = 0;
            this->unk299 = 0;
            if ((s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
                if (this->unk2E4 <= 0) {
                    this->unk2E4 = 1;
                }
                if ((u8)func_08857C2C(D_089CC438) == 1 &&
                    func_09C3E598(D_09D1A060, this, (char *)&this->unk200, (char *)&this->unk290, &h, (char *)(u8 *)&this->unk2A0, 0) == 1 &&
                    this->unk200.y - h >= 300.0f) {
                    this->unk299 = 0x76;
                }
            }
        } else {
            this->vfunc_6C(4, 5, 2);
        }
        this->unk113F = 0;
        if (this->unk1138 != 0) {
            u16 t = this->unk113A;
            func_09A68600_game_task(this);
            this->unk1138 = 5;
            this->unk113A = t;
            this->vfunc_6C(5, 0, 0);
        } else if (this->unk1146 > 0) {
            this->vfunc_6C(2, 0x1E, 0xC);
        } else {
            func_09A68600_game_task(this);
            func_09A68230_game_task((Unk09A652A0 *)this, 0, 0);
        }
        if (!(D_08A62C68 & 0x100)) {
            this->unk614 &= ~1;
        }
        this->unk278 = 0;
        break;
    case 2:
    case 3:
        if (this->unk2A4 == 2) {
            func_088DA940(this, D_09CE42B0 + D_09A4F060->unk284);
            func_088D8740(this, (char *)&this->unk200, this->unk1F4);
        } else {
            func_088DA940(this, (Unk09CE10A0 *)&D_09A44C5C->unk20);
            func_09A70160_game_task(this);
        }
        this->unk2CC = this->unk200.y;
        this->unk320 = this->unk1F4;
        func_088DAAA0(this);
        this->unk41E = 100;
        this->unk62E = 300;
        this->unk38A = 0;
        this->unk38B = 0;
        this->unk3D4 = 0;
        this->unk3D8 = 0;
        this->unk3D6 = 0;
        this->unk3DA = 0;
        if ((s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
            if ((u8)func_088D6A54(this, 0x2F) == 1) {
                func_09A6A638_game_task(this, D_089CC438->unk4A0.unk69254.unk244);
                this->unk38A = D_089CC438->unk4A0.unk69254.unk246;
                this->unk38B = D_089CC438->unk4A0.unk69254.unk247;
                this->unk41E += D_089CC438->unk4A0.unk69254.unk248;
            }
            if ((this->unk41E = this->unk41E + func_08828658(D_089CBBEC, this)) > 0x96) {
                this->unk41E = 0x96;
            }
        }
        this->unk2E4 = this->unk41E;
        this->unk41C = this->unk41E;
        this->unk1142 = this->unk41E;
        this->unk632 = 0x2A30;
        this->unk55A = this->unk62E;
        this->unk622 = 0;
        this->unk624 = 0;
        this->unk626 = 0;
        this->unk628 = 0;
        this->unk62A = 0;
        this->unk10F6 = 0;
        this->unk10F8 = 0;
        this->unk442 = 0;
        this->unk440 = 0;
        func_09A703A8_game_task(this);
        this->unk10FA = 0;
        this->unk1146 = 0;
        this->unk1144 = 0;
        this->unk446 = 0;
        this->unk458 = 0;
        this->unk113C = 0;
        this->unk110E = 0;
        this->unk1112 = 0;
        this->unk2E6 = 0x14;
        this->unk46A = 0;
        this->unk410 &= ~8;
        func_09BB0E08_game_task(this);
        func_09A681B8_game_task(this);
        if (this->unk2A4 == 2) {
            this->vfunc_6C(4, 0, 0xC);
        } else {
            this->unk298 = 0;
            this->unk299 = 0;
            this->vfunc_6C(0, 0, 0xC);
            func_09A68600_game_task(this);
            func_09A68230_game_task((Unk09A652A0 *)this, 0, 0);
        }
        if ((u8)func_088D6A54(this, 0x2F) == 0 && (s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
            D_089CC438->unk4A0.unk69254.unk249 = 0;
            D_089CC438->unk4A0.unk69254.unk24A = 0;
            D_089CC438->unk4A0.unk69254.unk24B = 0;
            D_089CC438->unk4A0.unk69254.unk24C = 0;
            D_089CC438->unk4A0.unk69254.unk24D = 0;
        }
        this->unk2A4 = 0;
        this->unk614 &= ~1;
        this->unk620 = 0;
        break;
    }
    this->unk68B = 0;
    this->unk320 = this->unk1F4;
    this->unk41A = 0;
    this->unk68C = 0;
    this->unk280 = 0;
    this->unk285 = 0;
    this->unk688 = 0;
    this->unk29C = 0;
    this->unk410 &= ~2;
    this->unk3D0 = 0xFF;
    this->unk230 = 0xFF;
    this->unk68E = 0xFF;
    this->unk614 |= 0x400;
    this->unk55E = 0;
    this->unk55D = 0;
    this->unk565 = 0;
    this->unk10FE = 0;
    this->unk552 = 0;
    this->unk62C = 0;
    this->unk410 &= ~0x10;
    this->unk468 = 0;
    this->unk3F4 = 0;
    this->unk35E = 0x1E;
    this->unk80.unk10[0].unk4 = 2.0f;
    this->unk80.unk10[1].unk4 = 2.0f;
    this->unk614 &= ~0xA76;
    this->unk674 = 0;
    this->unk2C8 = 1;
    this->unk630 = 0;
    this->unk641 = 0;
    this->unk640 = 0;
    this->unk276 = 0;
    this->unk696 = 0x5A;
    this->unk69C = 1.0f;
    this->unk114B = 0;
    func_09AA9128_game_task(this);
    this->vfunc_64();
    func_08865BD0(this);
    func_09A6FB80_game_task((Unk09A652A0 *)this);
    this->unk1120 = 0;
    this->unk1124 = 0;
    this->unk1128 = 0;
    this->unk112C = 0;
    this->unk1130 = 0;
    this->unk1134 = 0;
    this->unk11B0 = 0;
    func_09A8BB90_game_task(this);
}

}
