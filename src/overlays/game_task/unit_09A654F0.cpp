/* unit_09A654F0: 0x09A654F0-0x09A66098, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A654F0_game_task.
 */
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

typedef struct {
    s16 a;
    s16 b;
} Pair;

#define RB(o, off) (*(u8 *)((char *)(o) + (off)))
#define RUH(o, off) (*(u16 *)((char *)(o) + (off)))
#define RW(o, off) (*(s32 *)((char *)(o) + (off)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_08A62C68;
extern Unk09A44C5C *D_09A44C5C;
extern Unk09A4F060 *D_09A4F060;
extern char D_09CE10A0[];
extern char D_09CE42B0[];
extern char D_0899D1A0[];
extern Unk09D1A060 *D_09D1A060;

extern void func_088CE5D4(Unk09A652A0 *);
extern void func_088DA940(Unk09A652A0 *, char *);
extern void func_09A70160_game_task(Unk09A652A0 *);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
extern s32 func_08828658(Unk089CBBEC *, Unk09A652A0 *);
extern void func_088DAAA0(Unk09A652A0 *);
extern u8 func_088DAB94(Unk09A652A0 *, s16);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern void func_09A68028_game_task(Unk09A652A0 *);
extern void func_09A68118_game_task(Unk09A652A0 *);
extern Pair *func_08856884(Unk089CC438 *, s32);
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
extern void func_09AA9128_game_task(Unk09A652A0 *, s32);
extern void func_08865BD0(Unk09A652A0 *);
extern void func_09A6FB80_game_task(Unk09A652A0 *);
extern void func_09A8BB90_game_task(Unk09A652A0 *);

static inline bool isA(Unk09A652A0 *p) {
    return (s32)(*(u8 *)((char *)((u8)p->unk1E6 * 0x8C) + (s32)(char *)D_089CC438 + 0x30) != 0) != 0;
}

static inline void setA(u16 v) {
    func_08856884(D_089CC438, 0x18)->a = v;
}

static inline void setB(u16 v) {
    func_08856884(D_089CC438, 0x18)->b = v;
}

void func_09A654F0_game_task(Unk09A652A0 *p) {
    u16 k;
    f32 h;

    func_088CE5D4(p);
    switch (p->unk2A4) {
    case 0:
    default:
        func_088DA940(p, D_09CE10A0 + D_09A4F060->unk288 * 16);
        func_09A70160_game_task(p);
        p->unk2D0 = p->unk200;
        p->unk2D4 = p->unk204;
        p->unk2D8 = p->unk208;
        p->unk2DC = p->unk20C;
        p->unk41E = 100;
        p->unk62E = 300;
        p->unk38A = 0;
        p->unk38B = 0;
        p->unk3D4 = 0;
        p->unk3D8 = 0;
        p->unk3D6 = 0;
        p->unk3DA = 0;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            func_09A6A638_game_task(p, D_089CC438->unk4A0.unk69254.unk244);
            p->unk38A = D_089CC438->unk4A0.unk69254.unk246;
            p->unk38B = D_089CC438->unk4A0.unk69254.unk247;
            p->unk41E += D_089CC438->unk4A0.unk69254.unk248;
            if ((p->unk41E = p->unk41E + func_08828658(D_089CBBEC, p)) > 0x96) {
                p->unk41E = 0x96;
            }
        }
        p->unk2E4 = p->unk41E;
        p->unk41C = p->unk41E;
        p->unk1142 = p->unk41E;
        p->unk632 = 0x2A30;
        p->unk55A = p->unk62E;
        func_088DAAA0(p);
        p->unk5F2 = func_088DAB94(p, p->unk10F2 = p->unk60C);
        p->unk622 = 0;
        p->unk624 = 0;
        p->unk626 = 0;
        p->unk62A = 0;
        p->unk10F6 = 0;
        p->unk10F8 = 0;
        p->unk11B4 = 0;
        p->unk628 = 0;
        p->unk442 = 0;
        p->unk440 = 0;
        func_09A703A8_game_task(p);
        p->unk1146 = 0;
        p->unk1144 = 0;
        p->unk10FA = 0;
        p->unk446 = 0;
        p->unk458 = 0;
        p->unk113C = 0;
        p->unk110E = 0;
        p->unk1112 = 0;
        p->unk614 &= ~0x2000;
        p->unk610 = 0;
        p->unk1140 = 0;
        p->unk380 = 1.0f;
        p->unk384 = 1.0f;
        p->unk114A = 0;
        func_09A68028_game_task(p);
        p->unk113E = 0;
        p->unk46A = 0;
        p->unk5EF = 0;
        p->unk10F4 = 0;
        p->unk410 &= ~8;
        p->unk67C = 0;
        p->unk67D = 0;
        p->unk2E6 = 0;
        p->unk111C &= ~0x10;
        if (isA(p) || (s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            p->unk298 = 0;
            p->unk299 = 0;
        } else {
            p->vfunc_6C(4, 5, 2);
        }
        p->unk113F = 0;
        p->unk694 = 0;
        p->unk1138 = 0;
        p->unk410 |= 1;
        p->unk614 &= ~0x10000;
        func_09A68118_game_task(p);
        switch (p->unk1E8) {
        case 9:
            switch (p->unk5F5 % 3) {
            case 0:
                p->unk646 = 5;
                break;
            case 1:
                p->unk646 = 2;
                break;
            case 2:
                p->unk646 = 3;
                break;
            }
            if ((u8)func_088D6A1C(p, 0xAA) == 1) {
                p->unk646++;
            }
            p->unk67D = p->unk646;
            break;
        case 10:
            setA(0x80);
            setB(0xFF);
            p->unk5F2 = 3;
            break;
        }
        p->unk686 = func_088D7AD8(p, 0, 2);
        if (p->unk686 != 0xFF) {
            p->unk646 = func_08856884(D_089CC438, p->unk686)->b;
        } else {
            p->unk646 = 0;
        }
        func_088D8000(p);
        if (p->unk1E8 == 10) {
            if ((u8)func_088D6A1C(p, 0xD9) == 1) {
                k = *(u16 *)((char *)(p->unk686 * 4) + (s32)(char *)D_089CC438 + 0x6AEA6);
                if (k == 0x80 || k == 0) {
                    func_088D81F0(p);
                } else {
                    func_088D81E4(p);
                    p->unk55C = *(s16 *)(D_0899D1A0 + *(u16 *)((char *)(p->unk5F6 * 4) + (s32)(char *)D_089CC438 + 0x6AEA6) * 0x18);
                }
            } else {
                func_088D81F0(p);
            }
        } else {
            func_088D81F0(p);
        }
        func_09BB0E08_game_task(p);
        func_09A681B8_game_task(p);
        func_09A68230_game_task((Unk09A652A0 *)p, 0, 0);
        p->unk614 &= ~1;
        p->unk620 = 0;
        break;
    case 1:
        func_088DA940(p, (char *)&D_09A44C5C->unk20);
        func_09A70160_game_task(p);
        p->unk2A4 = 0;
        p->unk2E6 = 0;
        if (isA(p) || (s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            p->unk298 = 0;
            p->unk299 = 0;
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                if (p->unk2E4 <= 0) {
                    p->unk2E4 = 1;
                }
                if ((u8)func_08857C2C(D_089CC438) == 1 &&
                    func_09C3E598(D_09D1A060, p, (char *)&p->unk200, (char *)&p->unk290, &h, (char *)(u8 *)&p->unk2A0, 0) == 1 &&
                    p->unk204 - h >= 300.0f) {
                    p->unk299 = 0x76;
                }
            }
        } else {
            p->vfunc_6C(4, 5, 2);
        }
        p->unk113F = 0;
        if (p->unk1138 != 0) {
            u16 t = p->unk113A;
            func_09A68600_game_task(p);
            p->unk1138 = 5;
            p->unk113A = t;
            p->vfunc_6C(5, 0, 0);
        } else if (p->unk1146 > 0) {
            p->vfunc_6C(2, 0x1E, 0xC);
        } else {
            func_09A68600_game_task(p);
            func_09A68230_game_task((Unk09A652A0 *)p, 0, 0);
        }
        if (!(D_08A62C68 & 0x100)) {
            p->unk614 &= ~1;
        }
        p->unk278 = 0;
        break;
    case 2:
    case 3:
        if (p->unk2A4 == 2) {
            func_088DA940(p, D_09CE42B0 + D_09A4F060->unk284 * 16);
            func_088D8740(p, (char *)&p->unk200, p->unk1F4);
        } else {
            func_088DA940(p, (char *)&D_09A44C5C->unk20);
            func_09A70160_game_task(p);
        }
        p->unk2CC = p->unk204;
        p->unk320 = p->unk1F4;
        func_088DAAA0(p);
        p->unk41E = 100;
        p->unk62E = 300;
        p->unk38A = 0;
        p->unk38B = 0;
        p->unk3D4 = 0;
        p->unk3D8 = 0;
        p->unk3D6 = 0;
        p->unk3DA = 0;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if ((u8)func_088D6A54(p, 0x2F) == 1) {
                func_09A6A638_game_task(p, D_089CC438->unk4A0.unk69254.unk244);
                p->unk38A = D_089CC438->unk4A0.unk69254.unk246;
                p->unk38B = D_089CC438->unk4A0.unk69254.unk247;
                p->unk41E += D_089CC438->unk4A0.unk69254.unk248;
            }
            if ((p->unk41E = p->unk41E + func_08828658(D_089CBBEC, p)) > 0x96) {
                p->unk41E = 0x96;
            }
        }
        p->unk2E4 = p->unk41E;
        p->unk41C = p->unk41E;
        p->unk1142 = p->unk41E;
        p->unk632 = 0x2A30;
        p->unk55A = p->unk62E;
        p->unk622 = 0;
        p->unk624 = 0;
        p->unk626 = 0;
        p->unk628 = 0;
        p->unk62A = 0;
        p->unk10F6 = 0;
        p->unk10F8 = 0;
        p->unk442 = 0;
        p->unk440 = 0;
        func_09A703A8_game_task(p);
        p->unk10FA = 0;
        p->unk1146 = 0;
        p->unk1144 = 0;
        p->unk446 = 0;
        p->unk458 = 0;
        p->unk113C = 0;
        p->unk110E = 0;
        p->unk1112 = 0;
        p->unk2E6 = 0x14;
        p->unk46A = 0;
        p->unk410 &= ~8;
        func_09BB0E08_game_task(p);
        func_09A681B8_game_task(p);
        if (p->unk2A4 == 2) {
            p->vfunc_6C(4, 0, 0xC);
        } else {
            p->unk298 = 0;
            p->unk299 = 0;
            p->vfunc_6C(0, 0, 0xC);
            func_09A68600_game_task(p);
            func_09A68230_game_task((Unk09A652A0 *)p, 0, 0);
        }
        if ((u8)func_088D6A54(p, 0x2F) == 0 && (s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            D_089CC438->unk4A0.unk69254.unk249 = 0;
            D_089CC438->unk4A0.unk69254.unk24A = 0;
            D_089CC438->unk4A0.unk69254.unk24B = 0;
            D_089CC438->unk4A0.unk69254.unk24C = 0;
            D_089CC438->unk4A0.unk69254.unk24D = 0;
        }
        p->unk2A4 = 0;
        p->unk614 &= ~1;
        p->unk620 = 0;
        break;
    }
    p->unk68B = 0;
    p->unk320 = p->unk1F4;
    p->unk41A = 0;
    p->unk68C = 0;
    p->unk280 = 0;
    p->unk285 = 0;
    p->unk688 = 0;
    p->unk29C = 0;
    p->unk410 &= ~2;
    p->unk3D0 = 0xFF;
    p->unk230 = 0xFF;
    p->unk68E = 0xFF;
    p->unk614 |= 0x400;
    p->unk55E = 0;
    p->unk55D = 0;
    p->unk565 = 0;
    p->unk10FE = 0;
    p->unk552 = 0;
    p->unk62C = 0;
    p->unk410 &= ~0x10;
    p->unk468 = 0;
    p->unk3F4 = 0;
    p->unk35E = 0x1E;
    p->unk80.unk10[0].unk4 = 2.0f;
    p->unk80.unk10[1].unk4 = 2.0f;
    p->unk614 &= ~0xA76;
    p->unk674 = 0;
    p->unk2C8 = 1;
    p->unk630 = 0;
    p->unk641 = 0;
    p->unk640 = 0;
    p->unk276 = 0;
    p->unk696 = 0x5A;
    p->unk69C = 1.0f;
    p->unk114B = 0;
    func_09AA9128_game_task(p, 1);
    p->vfunc_64();
    func_08865BD0(p);
    func_09A6FB80_game_task((Unk09A652A0 *)p);
    p->unk1120 = 0;
    p->unk1124 = 0;
    p->unk1128 = 0;
    p->unk112C = 0;
    p->unk1130 = 0;
    p->unk1134 = 0;
    p->unk11B0 = 0;
    func_09A8BB90_game_task(p);
}

}
