/* unit_09A74A98: 0x09A74A98-0x09A74D78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74A98_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Inner {
    char pad[0x1F4];
    s32 w1F4;
};

struct EntA {
    s32 a;
    u8 b;
    u8 c;
};

struct EntB {
    s32 a;
    u8 b;
};

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;

extern void func_088D2894(Unk089BB330 *);
extern u8 func_08857C2C(Unk089CC438 *);
extern s32 func_09C3E598(Unk09D1A060 *, Unk089BB330 *, char *, char *, f32 *, char *, s32);
extern void func_08865BD0(Unk089BB330 *);

void Unk089BB330::func_09A74A98_game_task() {
    f32 h;
    s32 i;
    s32 j;

    (*(s32 *)((char *)this + 0x1D4)) = 0;
    this->unk1D8 = 0;
    this->unk614 &= ~0x180;
    *(s32 *)&this->unk220 = 0x3F99999A;
    *(s32 *)&this->unk224 = 0x3F99999A;
    *(s32 *)&this->unk228 = 0x3F99999A;
    this->unk650 = 0.0f;
    this->unk654 = 0.0f;
    this->unk658 = 0.0f;
    this->unk65C = 0.0f;
    this->unk240 = 0.0f;
    this->unk244 = 0.0f;
    this->unk248 = 0.0f;
    this->unk250 = 0.0f;
    this->unk254 = -5.0f;
    this->unk258 = 0.0f;
    vec_copy((Vec *)&this->unk650, (Vec *)&this->unk660);
    for (i = 0; i < 4; i++) {
        this->unk80.unk128[i] = 0;
        ((s16 *)((char *)this + 0x1B8))[i] = 0;
        ((s16 *)((char *)this + 0x1B0))[i] = 0;
    }
    (*(u8 *)&this->unk67E) = 0;
    func_088D2894(this);
    this->unk670 = 0;
    if ((u8)func_08857C2C(D_089CC438) == 1) {
        if (func_09C3E598(D_09D1A060, this, (char *)&this->unk200, ((char *)((char *)this + 0x290)), &h, ((char *)((char *)this + 0x2A0)), 0) == 1) {
            if (this->unk204 - h < 300.0f) {
                this->unk2CC = h;
                this->unk204 = h;
            }
        }
    }
    this->unk1F4 = this->unk1214->unk1F4;
    for (i = 0; i < 20; i++) {
        this->unk1224[i].unk0 = 0;
        this->unk1224[i].unk4 = 0;
        this->unk1224[i].unk5 = 1;
    }
    for (j = 0; j < 20; j++) {
        this->unk12C4[j].unk0 = 0;
        this->unk12C4[j].unk4 = 0;
    }
    this->vfunc_64();
    if (this->unk13B6[2] < 30) {
        this->unk13B6[2] = 30;
    }
    if (this->unk13B6[3] < 30) {
        this->unk13B6[3] = 30;
    }
    if (this->unk13B6[4] < 30) {
        this->unk13B6[4] = 30;
    }
    if (this->unk13B6[5] < 30) {
        this->unk13B6[5] = 30;
    }
    if (this->unk13B6[6] < 30) {
        this->unk13B6[6] = 30;
    }
    if (this->unk13B6[7] < 30) {
        this->unk13B6[7] = 30;
    }
    if (this->unk35E < 30) {
        this->unk35E = 30;
    }
    (*(s32 *)((char *)this + 0x121C)) = 0;
    (*(s32 *)((char *)this + 0x1220)) = 0;
    this->unk15D1 = 0;
    this->unk13B4 = 0;
    this->unk15D6 = 0;
    this->unk15E0 = this->unk200;
    this->unk15E4 = this->unk204;
    this->unk15E8 = this->unk208;
    this->unk15EC = this->unk20C;
    (*(s32 *)&this->unk15F0) = 0;
    func_08865BD0(this);
}

}
