/* unit_09A654F0: 0x09A654F0-0x09A66098, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A654F0_game_task.
 */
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

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual void v_24();
    virtual void v_25(s32, s32, s32);
    char pad_4[0x90];
    f32 f0x94;
    char pad_98[0x3C];
    f32 f0xD4;
    char pad_D8[0x10E];
    u16 f0x1E6;
    u8 f0x1E8;
    char pad_1E9[0xB];
    s32 f0x1F4;
    char pad_1F8[0x8];
    f32 f0x200;
    f32 f0x204;
    f32 f0x208;
    f32 f0x20C;
    char pad_210[0x20];
    u8 f0x230;
    char pad_231[0x45];
    u8 f0x276;
    char pad_277[0x1];
    s32 f0x278;
    char pad_27C[0x4];
    u8 f0x280;
    char pad_281[0x4];
    u8 f0x285;
    char pad_286[0xA];
    u8 f0x290;
    char pad_291[0x7];
    u8 f0x298;
    u8 f0x299;
    char pad_29A[0x2];
    u8 f0x29C;
    char pad_29D[0x3];
    u8 f0x2A0;
    char pad_2A1[0x3];
    u8 f0x2A4;
    char pad_2A5[0x23];
    u8 f0x2C8;
    char pad_2C9[0x3];
    f32 f0x2CC;
    f32 f0x2D0;
    f32 f0x2D4;
    f32 f0x2D8;
    f32 f0x2DC;
    char pad_2E0[0x4];
    s16 f0x2E4;
    u8 f0x2E6;
    char pad_2E7[0x39];
    s16 f0x320;
    char pad_322[0x3C];
    s16 f0x35E;
    char pad_360[0x20];
    f32 f0x380;
    f32 f0x384;
    char pad_388[0x2];
    s8 f0x38A;
    s8 f0x38B;
    char pad_38C[0x44];
    u8 f0x3D0;
    char pad_3D1[0x3];
    u8 f0x3D4;
    char pad_3D5[0x1];
    s16 f0x3D6;
    u8 f0x3D8;
    char pad_3D9[0x1];
    s16 f0x3DA;
    char pad_3DC[0x18];
    s32 f0x3F4;
    char pad_3F8[0x18];
    s32 f0x410;
    char pad_414[0x6];
    s16 f0x41A;
    s16 f0x41C;
    s16 f0x41E;
    char pad_420[0x20];
    s16 f0x440;
    s16 f0x442;
    char pad_444[0x2];
    s16 f0x446;
    char pad_448[0x10];
    s16 f0x458;
    char pad_45A[0xE];
    s16 f0x468;
    u8 f0x46A;
    char pad_46B[0xE7];
    u8 f0x552;
    char pad_553[0x7];
    s16 f0x55A;
    u8 f0x55C;
    u8 f0x55D;
    u8 f0x55E;
    char pad_55F[0x6];
    u8 f0x565;
    char pad_566[0x89];
    u8 f0x5EF;
    char pad_5F0[0x2];
    u8 f0x5F2;
    char pad_5F3[0x2];
    u8 f0x5F5;
    u8 f0x5F6;
    char pad_5F7[0x15];
    s16 f0x60C;
    char pad_60E[0x2];
    s16 f0x610;
    char pad_612[0x2];
    s32 f0x614;
    char pad_618[0x8];
    s16 f0x620;
    s16 f0x622;
    s16 f0x624;
    s16 f0x626;
    s16 f0x628;
    s16 f0x62A;
    u8 f0x62C;
    char pad_62D[0x1];
    s16 f0x62E;
    s16 f0x630;
    s16 f0x632;
    char pad_634[0xC];
    u8 f0x640;
    u8 f0x641;
    char pad_642[0x4];
    s16 f0x646;
    char pad_648[0x2C];
    u8 f0x674;
    char pad_675[0x7];
    u8 f0x67C;
    u8 f0x67D;
    char pad_67E[0x8];
    u16 f0x686;
    u8 f0x688;
    char pad_689[0x2];
    u8 f0x68B;
    s16 f0x68C;
    u8 f0x68E;
    char pad_68F[0x5];
    s16 f0x694;
    s16 f0x696;
    char pad_698[0x4];
    f32 f0x69C;
    char pad_6A0[0xA52];
    s16 f0x10F2;
    s16 f0x10F4;
    s16 f0x10F6;
    s16 f0x10F8;
    s16 f0x10FA;
    char pad_10FC[0x2];
    u8 f0x10FE;
    char pad_10FF[0xF];
    s16 f0x110E;
    char pad_1110[0x2];
    s16 f0x1112;
    char pad_1114[0x8];
    s32 f0x111C;
    s32 f0x1120;
    s32 f0x1124;
    s32 f0x1128;
    s32 f0x112C;
    s32 f0x1130;
    s32 f0x1134;
    u16 f0x1138;
    u16 f0x113A;
    s16 f0x113C;
    u8 f0x113E;
    u8 f0x113F;
    s16 f0x1140;
    s16 f0x1142;
    s16 f0x1144;
    s16 f0x1146;
    char pad_1148[0x2];
    u8 f0x114A;
    u8 f0x114B;
    char pad_114C[0x64];
    s32 f0x11B0;
    s16 f0x11B4;
};

typedef struct {
    s16 a;
    s16 b;
} Pair;

#define B(o, off) ((o)->f##off)
#define SB(o, off) ((o)->f##off)
#define H(o, off) ((o)->f##off)
#define UH(o, off) ((o)->f##off)
#define W(o, off) ((o)->f##off)
#define F(o, off) ((o)->f##off)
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

extern void func_088CE5D4(Obj *);
extern void func_088DA940(Obj *, char *);
extern void func_09A70160_game_task(Obj *);
extern void func_09A6A638_game_task(Obj *, s16);
extern s32 func_08828658(Unk089CBBEC *, Obj *);
extern void func_088DAAA0(Obj *);
extern u8 func_088DAB94(Obj *, s16);
extern void func_09A703A8_game_task(Obj *);
extern void func_09A68028_game_task(Obj *);
extern void func_09A68118_game_task(Obj *);
extern Pair *func_08856884(Unk089CC438 *, s32);
extern u8 func_088D6A1C(Obj *, u8);
extern u8 func_088D6A54(Obj *, u8);
extern u16 func_088D7AD8(Obj *, u16, u8);
extern void func_088D8000(Obj *);
extern void func_088D81F0(Obj *);
extern void func_088D81E4(Obj *);
extern void func_09BB0E08_game_task(Obj *);
extern void func_09A681B8_game_task(Obj *);
extern void func_09A68230_game_task(Obj *, s32, s32);
extern void func_09A68600_game_task(Obj *);
extern u8 func_08857C2C(Unk089CC438 *);
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, char *, char *, f32 *, char *, s32);
extern void func_088D8740(Obj *, char *, u16);
extern void func_09AA9128_game_task(Obj *, s32);
extern void func_08865BD0(Obj *);
extern void func_09A6FB80_game_task(Obj *);
extern void func_09A8BB90_game_task(Obj *);

static inline bool isA(Obj *p) {
    return (s32)(*(u8 *)((char *)((u8)UH(p, 0x1E6) * 0x8C) + (s32)(char *)D_089CC438 + 0x30) != 0) != 0;
}

static inline void setA(u16 v) {
    func_08856884(D_089CC438, 0x18)->a = v;
}

static inline void setB(u16 v) {
    func_08856884(D_089CC438, 0x18)->b = v;
}

void func_09A654F0_game_task(Obj *p) {
    u16 k;
    f32 h;

    func_088CE5D4(p);
    switch (B(p, 0x2A4)) {
    case 0:
    default:
        func_088DA940(p, D_09CE10A0 + D_09A4F060->unk288 * 16);
        func_09A70160_game_task(p);
        F(p, 0x2D0) = F(p, 0x200);
        F(p, 0x2D4) = F(p, 0x204);
        F(p, 0x2D8) = F(p, 0x208);
        F(p, 0x2DC) = F(p, 0x20C);
        H(p, 0x41E) = 100;
        H(p, 0x62E) = 300;
        SB(p, 0x38A) = 0;
        SB(p, 0x38B) = 0;
        B(p, 0x3D4) = 0;
        B(p, 0x3D8) = 0;
        H(p, 0x3D6) = 0;
        H(p, 0x3DA) = 0;
        if ((s32)(UH(p, 0x1E6) == D_089CC438->unk28) == 1) {
            func_09A6A638_game_task(p, D_089CC438->unk4A0.unk69254.unk244);
            SB(p, 0x38A) = D_089CC438->unk4A0.unk69254.unk246;
            SB(p, 0x38B) = D_089CC438->unk4A0.unk69254.unk247;
            H(p, 0x41E) += D_089CC438->unk4A0.unk69254.unk248;
            if ((H(p, 0x41E) = H(p, 0x41E) + func_08828658(D_089CBBEC, p)) > 0x96) {
                H(p, 0x41E) = 0x96;
            }
        }
        H(p, 0x2E4) = H(p, 0x41E);
        H(p, 0x41C) = H(p, 0x41E);
        H(p, 0x1142) = H(p, 0x41E);
        H(p, 0x632) = 0x2A30;
        H(p, 0x55A) = H(p, 0x62E);
        func_088DAAA0(p);
        B(p, 0x5F2) = func_088DAB94(p, H(p, 0x10F2) = H(p, 0x60C));
        H(p, 0x622) = 0;
        H(p, 0x624) = 0;
        H(p, 0x626) = 0;
        H(p, 0x62A) = 0;
        H(p, 0x10F6) = 0;
        H(p, 0x10F8) = 0;
        H(p, 0x11B4) = 0;
        H(p, 0x628) = 0;
        H(p, 0x442) = 0;
        H(p, 0x440) = 0;
        func_09A703A8_game_task(p);
        H(p, 0x1146) = 0;
        H(p, 0x1144) = 0;
        H(p, 0x10FA) = 0;
        H(p, 0x446) = 0;
        H(p, 0x458) = 0;
        H(p, 0x113C) = 0;
        H(p, 0x110E) = 0;
        H(p, 0x1112) = 0;
        W(p, 0x614) &= ~0x2000;
        H(p, 0x610) = 0;
        H(p, 0x1140) = 0;
        F(p, 0x380) = 1.0f;
        F(p, 0x384) = 1.0f;
        B(p, 0x114A) = 0;
        func_09A68028_game_task(p);
        B(p, 0x113E) = 0;
        B(p, 0x46A) = 0;
        B(p, 0x5EF) = 0;
        H(p, 0x10F4) = 0;
        W(p, 0x410) &= ~8;
        B(p, 0x67C) = 0;
        B(p, 0x67D) = 0;
        B(p, 0x2E6) = 0;
        W(p, 0x111C) &= ~0x10;
        if (isA(p) || (s32)(UH(p, 0x1E6) == D_089CC438->unk28) == 1) {
            B(p, 0x298) = 0;
            B(p, 0x299) = 0;
        } else {
            p->v_25(4, 5, 2);
        }
        B(p, 0x113F) = 0;
        H(p, 0x694) = 0;
        UH(p, 0x1138) = 0;
        W(p, 0x410) |= 1;
        W(p, 0x614) &= ~0x10000;
        func_09A68118_game_task(p);
        switch (B(p, 0x1E8)) {
        case 9:
            switch (B(p, 0x5F5) % 3) {
            case 0:
                H(p, 0x646) = 5;
                break;
            case 1:
                H(p, 0x646) = 2;
                break;
            case 2:
                H(p, 0x646) = 3;
                break;
            }
            if ((u8)func_088D6A1C(p, 0xAA) == 1) {
                H(p, 0x646)++;
            }
            B(p, 0x67D) = H(p, 0x646);
            break;
        case 10:
            setA(0x80);
            setB(0xFF);
            B(p, 0x5F2) = 3;
            break;
        }
        UH(p, 0x686) = func_088D7AD8(p, 0, 2);
        if (UH(p, 0x686) != 0xFF) {
            H(p, 0x646) = func_08856884(D_089CC438, UH(p, 0x686))->b;
        } else {
            H(p, 0x646) = 0;
        }
        func_088D8000(p);
        if (B(p, 0x1E8) == 10) {
            if ((u8)func_088D6A1C(p, 0xD9) == 1) {
                k = *(u16 *)((char *)(UH(p, 0x686) * 4) + (s32)(char *)D_089CC438 + 0x6AEA6);
                if (k == 0x80 || k == 0) {
                    func_088D81F0(p);
                } else {
                    func_088D81E4(p);
                    B(p, 0x55C) = *(s16 *)(D_0899D1A0 + *(u16 *)((char *)(B(p, 0x5F6) * 4) + (s32)(char *)D_089CC438 + 0x6AEA6) * 0x18);
                }
            } else {
                func_088D81F0(p);
            }
        } else {
            func_088D81F0(p);
        }
        func_09BB0E08_game_task(p);
        func_09A681B8_game_task(p);
        func_09A68230_game_task(p, 0, 0);
        W(p, 0x614) &= ~1;
        H(p, 0x620) = 0;
        break;
    case 1:
        func_088DA940(p, (char *)&D_09A44C5C->unk20);
        func_09A70160_game_task(p);
        B(p, 0x2A4) = 0;
        B(p, 0x2E6) = 0;
        if (isA(p) || (s32)(UH(p, 0x1E6) == D_089CC438->unk28) == 1) {
            B(p, 0x298) = 0;
            B(p, 0x299) = 0;
            if ((s32)(UH(p, 0x1E6) == D_089CC438->unk28) == 1) {
                if (H(p, 0x2E4) <= 0) {
                    H(p, 0x2E4) = 1;
                }
                if ((u8)func_08857C2C(D_089CC438) == 1 &&
                    func_09C3E598(D_09D1A060, p, (char *)&p->f0x200, (char *)&p->f0x290, &h, (char *)&p->f0x2A0, 0) == 1 &&
                    F(p, 0x204) - h >= 300.0f) {
                    B(p, 0x299) = 0x76;
                }
            }
        } else {
            p->v_25(4, 5, 2);
        }
        B(p, 0x113F) = 0;
        if (UH(p, 0x1138) != 0) {
            u16 t = UH(p, 0x113A);
            func_09A68600_game_task(p);
            UH(p, 0x1138) = 5;
            UH(p, 0x113A) = t;
            p->v_25(5, 0, 0);
        } else if (H(p, 0x1146) > 0) {
            p->v_25(2, 0x1E, 0xC);
        } else {
            func_09A68600_game_task(p);
            func_09A68230_game_task(p, 0, 0);
        }
        if (!(D_08A62C68 & 0x100)) {
            W(p, 0x614) &= ~1;
        }
        W(p, 0x278) = 0;
        break;
    case 2:
    case 3:
        if (B(p, 0x2A4) == 2) {
            func_088DA940(p, D_09CE42B0 + D_09A4F060->unk284 * 16);
            func_088D8740(p, (char *)&p->f0x200, W(p, 0x1F4));
        } else {
            func_088DA940(p, (char *)&D_09A44C5C->unk20);
            func_09A70160_game_task(p);
        }
        F(p, 0x2CC) = F(p, 0x204);
        H(p, 0x320) = W(p, 0x1F4);
        func_088DAAA0(p);
        H(p, 0x41E) = 100;
        H(p, 0x62E) = 300;
        SB(p, 0x38A) = 0;
        SB(p, 0x38B) = 0;
        B(p, 0x3D4) = 0;
        B(p, 0x3D8) = 0;
        H(p, 0x3D6) = 0;
        H(p, 0x3DA) = 0;
        if ((s32)(UH(p, 0x1E6) == D_089CC438->unk28) == 1) {
            if ((u8)func_088D6A54(p, 0x2F) == 1) {
                func_09A6A638_game_task(p, D_089CC438->unk4A0.unk69254.unk244);
                SB(p, 0x38A) = D_089CC438->unk4A0.unk69254.unk246;
                SB(p, 0x38B) = D_089CC438->unk4A0.unk69254.unk247;
                H(p, 0x41E) += D_089CC438->unk4A0.unk69254.unk248;
            }
            if ((H(p, 0x41E) = H(p, 0x41E) + func_08828658(D_089CBBEC, p)) > 0x96) {
                H(p, 0x41E) = 0x96;
            }
        }
        H(p, 0x2E4) = H(p, 0x41E);
        H(p, 0x41C) = H(p, 0x41E);
        H(p, 0x1142) = H(p, 0x41E);
        H(p, 0x632) = 0x2A30;
        H(p, 0x55A) = H(p, 0x62E);
        H(p, 0x622) = 0;
        H(p, 0x624) = 0;
        H(p, 0x626) = 0;
        H(p, 0x628) = 0;
        H(p, 0x62A) = 0;
        H(p, 0x10F6) = 0;
        H(p, 0x10F8) = 0;
        H(p, 0x442) = 0;
        H(p, 0x440) = 0;
        func_09A703A8_game_task(p);
        H(p, 0x10FA) = 0;
        H(p, 0x1146) = 0;
        H(p, 0x1144) = 0;
        H(p, 0x446) = 0;
        H(p, 0x458) = 0;
        H(p, 0x113C) = 0;
        H(p, 0x110E) = 0;
        H(p, 0x1112) = 0;
        B(p, 0x2E6) = 0x14;
        B(p, 0x46A) = 0;
        W(p, 0x410) &= ~8;
        func_09BB0E08_game_task(p);
        func_09A681B8_game_task(p);
        if (B(p, 0x2A4) == 2) {
            p->v_25(4, 0, 0xC);
        } else {
            B(p, 0x298) = 0;
            B(p, 0x299) = 0;
            p->v_25(0, 0, 0xC);
            func_09A68600_game_task(p);
            func_09A68230_game_task(p, 0, 0);
        }
        if ((u8)func_088D6A54(p, 0x2F) == 0 && (s32)(UH(p, 0x1E6) == D_089CC438->unk28) == 1) {
            *(u8 *)((char *)D_089CC438 + 0x6993D) = 0;
            *(u8 *)((char *)D_089CC438 + 0x6993E) = 0;
            *(u8 *)((char *)D_089CC438 + 0x6993F) = 0;
            *(u8 *)((char *)D_089CC438 + 0x69940) = 0;
            *(u8 *)((char *)D_089CC438 + 0x69941) = 0;
        }
        B(p, 0x2A4) = 0;
        W(p, 0x614) &= ~1;
        H(p, 0x620) = 0;
        break;
    }
    B(p, 0x68B) = 0;
    H(p, 0x320) = W(p, 0x1F4);
    H(p, 0x41A) = 0;
    H(p, 0x68C) = 0;
    B(p, 0x280) = 0;
    B(p, 0x285) = 0;
    B(p, 0x688) = 0;
    B(p, 0x29C) = 0;
    W(p, 0x410) &= ~2;
    B(p, 0x3D0) = 0xFF;
    B(p, 0x230) = 0xFF;
    B(p, 0x68E) = 0xFF;
    W(p, 0x614) |= 0x400;
    B(p, 0x55E) = 0;
    B(p, 0x55D) = 0;
    B(p, 0x565) = 0;
    B(p, 0x10FE) = 0;
    B(p, 0x552) = 0;
    B(p, 0x62C) = 0;
    W(p, 0x410) &= ~0x10;
    H(p, 0x468) = 0;
    W(p, 0x3F4) = 0;
    H(p, 0x35E) = 0x1E;
    F(p, 0x94) = 2.0f;
    F(p, 0xD4) = 2.0f;
    W(p, 0x614) &= ~0xA76;
    B(p, 0x674) = 0;
    B(p, 0x2C8) = 1;
    H(p, 0x630) = 0;
    B(p, 0x641) = 0;
    B(p, 0x640) = 0;
    B(p, 0x276) = 0;
    H(p, 0x696) = 0x5A;
    F(p, 0x69C) = 1.0f;
    B(p, 0x114B) = 0;
    func_09AA9128_game_task(p, 1);
    p->v_23();
    func_08865BD0(p);
    func_09A6FB80_game_task(p);
    W(p, 0x1120) = 0;
    W(p, 0x1124) = 0;
    W(p, 0x1128) = 0;
    W(p, 0x112C) = 0;
    W(p, 0x1130) = 0;
    W(p, 0x1134) = 0;
    W(p, 0x11B0) = 0;
    func_09A8BB90_game_task(p);
}

}
