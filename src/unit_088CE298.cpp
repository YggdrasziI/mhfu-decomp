/* unit_088CE298: 0x088CE298-0x088CE754 (ULES01213)
 *
 * Bounds (hypothesis): 3 functions between unit_088CE1AC and unit_088CE754.
 *
 * Set-up of an object from the 0x8C-byte record of its slot (index at +0x1E6)
 * in D_089CC438, reset of its animation state, and a 16 x 3 update loop.
 *
 * C++: member-wise structure copies, a bool comparison and virtual calls.
 * Optimized for speed: the 32-byte clear is unrolled by 8.
 */
#include "unk_pad.h"
#include "unk_empty.h"
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct S3 {
    s16 x;
    s16 y;
    s16 z;
} S3;

typedef struct Item {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    S3 unk6;
} Item;

typedef struct Sub30 {
    char pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 unk14;
    char unk15[0x17];
    s32 unk2C;
    Item unk30;
    Item unk3C[5];
} Sub30;

typedef struct Obj {
    char pad0[0x2FF];
    u8 unk2FF[0x20];
    char pad31F[0x1D5];
    Item unk4F4[5];
} Obj;

typedef struct V20 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual s32 vfunc_20(u16); } V20;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A62C58 *D_08A62C58;
extern Unk09A4F060 *D_09A4F060;
extern char D_09CE10A0[];

extern s32 func_0885187C(Unk089CC438 *, s32, u32);
extern s32 func_08851F20(Unk089CC438 *, s32);
extern s32 func_0885CCD0(Unk08A62C54 *, u16);
extern u8 func_0885CDB8(Unk08A62C54 *, char *);
extern u8 func_0885CE00(Unk08A62C54 *, u8);
extern u8 func_0885CE1C(Unk08A62C54 *, u8);
extern void func_08860CB0(char *, Unk08A62C58 *, Unk088CE05C *, s32);
extern void func_08863E70(UnkObj_A_80 *, s32, s32, s32, s32);
extern void func_08864554(UnkObj_A *);
extern void func_088CF210(Unk088CE05C *, u8);
extern void func_088D2894(Unk088CE05C *);
extern void func_088D2C14(Unk088CE05C *);
extern void func_088D2E04(Unk088CE05C *);
extern void func_088D3A84(Unk088CE05C *);
extern void func_088D5B54(UnkObj_A *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_088D897C(UnkObj_A *);
extern void func_088DA2C4(Unk088CE05C *);
extern void func_088DA940(UnkObj_A *, char *);
extern void func_088DA974(Unk088CE05C *, char *, s32);
extern void func_088DAD58(Unk088CE05C *, u16);
extern void func_09C57BA0(Unk088CE05C *, s32);

void Unk088CE05C::func_088CE298() {
    s32 i;
    s32 j;
    char *rec;
    Sub30 *p;

    func_08864554(this);
    this->unk1C0 = 2;
    func_088DA2C4(this);
    this->unk68E = 0xFF;
    this->unk298 = 0;
    this->unk299 = 0;
    this->unk460 = this->unk298;
    this->unk461 = this->unk299;
    this->unk2C8 = 1;
    this->unk3D0 = 0xFF;
    this->unk614 |= 0x400;
    this->unk41E = 0x64;
    this->unk2E4 = 0x64;
    this->unk62E = 0x12C;
    this->unk29A = D_089CC438->unk6AF0E;
    func_088DA940(this, D_09CE10A0 + D_09A4F060->unk288 * 0x10);
    this->unk320 = this->unk1F4;
    for (i = 0; i < 0x20; i++) {
        (&this->unk2FF)[i] = 0;
    }
    rec = (char *)D_089CC438 + this->unk1E6 * 0x8C;
    p = (Sub30 *) (rec + 0x30);
    this->unk4E0 = p->unk10;
    this->unk4E1 = p->unk11;
    *(s32 *)this->unk4E4 = p->unk2C;
    *(Item *)((char *)this + 0x4E8) = p->unk30;
    for (j = 0; j < 5; j++) {
        ((Obj *) this)->unk4F4[j] = p->unk3C[j];
    }
    this->unk530 = p->unk12;
    this->unk531 = p->unk13;
    this->unk532 = p->unk14;
    this->unk53A = func_0885187C(D_089CC438, this->unk1E6, 2);
    this->unk534 = func_08851F20(D_089CC438, this->unk1E6);
    this->unk1E8 = func_0885CCD0(D_08A62C54, this->unk534);
    this->unk55C = 0;
    this->unk646 = 0x63;
    this->unk67D = 0xA;
    func_088D5C74(this, 1, 0, 0);
    this->unk682 = 0;
    this->unk684 = 0xFFFF;
    func_09C57BA0(this, 1);
    func_088D897C(this);
    if ((this->unk1E6 == D_089CC438->unk28) == 1) {
        func_088DA974(this, (char *)&D_089CC438->unk4A0.unk6A79E, 0xFF);
    } else {
        func_088DA974(this, p->unk15, 0xFF);
    }
    func_088D3A84(this);
    this->unk69C = 1.0f;
    this->unk5F3 = func_0885CE00(D_08A62C54, this->unk1E8);
    this->unk5F5 = func_0885CDB8(D_08A62C54, (char *)&this->unk4E4[4]);
    this->unk5F4 = func_0885CE1C(D_08A62C54, this->unk1E8);
    func_088D2C14(this);
    func_088DAD58(this, this->unk534);
    func_088D5B54(this);
    func_088CF210(this, this->unk612);
}

static inline void copy_quad(float *src, float *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk088CE05C::func_088CE5D4() {
    s32 i;

    *(s32 *)&this->unk1D4 = 0;
    this->unk1D8 = 0;
    this->unk614 &= ~0x180;
    this->unk220 = 1.0f;
    this->unk224 = 1.0f;
    this->unk228 = 1.0f;
    this->unk80.unk10[0].unk4 = 2.0f;
    this->unk80.unk10[1].unk4 = 2.0f;
    this->unk650 = 0.0f;
    this->unk654 = 0.0f;
    this->unk658 = 0.0f;
    this->unk65C = 0.0f;
    copy_quad(&this->unk650, &this->unk660);
    this->unk670 = 0;
    for (i = 0; i < 4; i++) {
        this->unk80.unk128[i] = 0;
        this->unk80.unk138[i] = 0;
        this->unk80.unk130[i] = 0;
    }
    this->unk67E = 0;
    func_08863E70(&this->unk80, this->vfunc_20(this->unk324), this->unk32C, 0, 0);
    func_08863E70(&this->unk80, this->vfunc_20(this->unk326), *(u16 *)((char *)this + 0x32E), 0, 1);
    func_088D2894(this);
}

void Unk088CE05C::func_088CE6DC() {
    char buf[4];
    s32 i;
    s32 j;

    i = 0;
    do {
        func_088D2E04(this);
        j = 0;
        do {
            func_08860CB0(buf, D_08A62C58, this, j);
            j++;
        } while (j < 3);
        i++;
    } while (i < 0x10);
}

}
