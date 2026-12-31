#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"
/* func_09D1AC70_em07: per-animation frame events. Copies the animation id at
 * +0x324 into the sub-object at +0x790 when it changed, then dispatches on it
 * (s16 at +0x798): each case triggers sound/effect calls at given frames. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09B633E8(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B634B0(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32);
extern void func_09B64F30(Unk09C18FD0 *, Unk09AC46B0 *, s32, u8);
extern void func_09C69870(Unk09AC46B0 *, s32, s32, f32);
extern void func_09C6F370(char *, s32, s32, f32);
extern void func_09C79370(char *, u8, u8, f32);
extern void func_09D211F0_em07(Unk089BE7F0 *p, s32 frame, s32 id);
}

static inline u8 frame_scaled(Unk09AC46B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}

void Unk089BE7F0::vfunc_80() {
    Unk089BE7F0_790 *s = &this->unk790;

    if (this->unk324[0] != s->unk8) {
        s->unkA = 0;
        s->unk8 = this->unk324[0];
    }
    switch (s->unk8) {
    case 0x3e9:
        if (func_08864348(&this->unk80, 0, 4.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x26);
        }
        if (func_08864348(&this->unk80, 0, 74.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x38);
        }
        if (func_08864348(&this->unk80, 0, 172.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x94);
        }
        break;
    case 0x3ea:
        func_09D211F0_em07(this, 0x92, 0x2);
        if (func_08864348(&this->unk80, 0, 146.0f)) {
            func_09B64F30(D_09C18FD0_game_task, this, 0x4, s->unk15);
            s->unk15++;
            s->unk15 &= 0x3;
        }
        func_09D211F0_em07(this, 0xb2, 0x2);
        func_09D211F0_em07(this, 0x122, 0x2);
        if (func_08864348(&this->unk80, 0, 290.0f)) {
            func_09B64F30(D_09C18FD0_game_task, this, 0x4, s->unk15);
            s->unk15++;
            s->unk15 &= 0x3;
        }
        func_09D211F0_em07(this, 0x17e, 0x2);
        if (func_08864348(&this->unk80, 0, 68.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x5);
        }
        if (func_08864348(&this->unk80, 0, 246.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x6);
        }
        if (func_08864348(&this->unk80, 0, 350.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 144.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x8);
        }
        if (func_08864348(&this->unk80, 0, 176.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 380.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 284.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 136.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3eb:
        func_09D211F0_em07(this, 0x2c, 0x2);
        if (func_08864348(&this->unk80, 0, 44.0f)) {
            func_09B64F30(D_09C18FD0_game_task, this, 0x4, s->unk15);
            s->unk15++;
            s->unk15 &= 0x3;
        }
        func_09D211F0_em07(this, 0x9a, 0x2);
        func_09D211F0_em07(this, 0xf8, 0x2);
        if (func_08864348(&this->unk80, 0, 248.0f)) {
            func_09B64F30(D_09C18FD0_game_task, this, 0x4, s->unk15);
            s->unk15++;
            s->unk15 &= 0x3;
        }
        func_09D211F0_em07(this, 0x16e, 0x2);
        if (func_08864348(&this->unk80, 0, 130.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 314.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x2);
        }
        if (func_08864348(&this->unk80, 0, 222.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x4);
        }
        if (func_08864348(&this->unk80, 0, 108.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x42);
        }
        if (func_08864348(&this->unk80, 0, 250.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x22);
        }
        if (func_08864348(&this->unk80, 0, 346.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x3e);
        }
        if (func_08864348(&this->unk80, 0, 442.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x14);
        }
        if (func_08864348(&this->unk80, 0, 44.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 254.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 360.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 152.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3ec:
        func_09D211F0_em07(this, 0x52, 0x2);
        func_09D211F0_em07(this, 0xc4, 0x2);
        func_09D211F0_em07(this, 0x13a, 0x2);
        func_09D211F0_em07(this, 0x1aa, 0x2);
        if (func_08864348(&this->unk80, 0, 380.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x9);
        }
        if (func_08864348(&this->unk80, 0, 170.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0xa);
        }
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0xb);
        }
        if (func_08864348(&this->unk80, 0, 276.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0xc);
        }
        if (func_08864348(&this->unk80, 0, 96.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x3c);
        }
        if (func_08864348(&this->unk80, 0, 352.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 394.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x38);
        }
        if (func_08864348(&this->unk80, 0, 310.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 192.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 424.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3ed:
        func_09D211F0_em07(this, 0x52, 0x2);
        func_09D211F0_em07(this, 0xc4, 0x2);
        func_09D211F0_em07(this, 0x13a, 0x2);
        func_09D211F0_em07(this, 0x1aa, 0x2);
        if (func_08864348(&this->unk80, 0, 170.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0xd);
        }
        if (func_08864348(&this->unk80, 0, 380.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0xe);
        }
        if (func_08864348(&this->unk80, 0, 276.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0xf);
        }
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x10);
        }
        if (func_08864348(&this->unk80, 0, 96.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x3c);
        }
        if (func_08864348(&this->unk80, 0, 352.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 394.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x38);
        }
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 310.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 424.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 192.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3ee:
        func_09D211F0_em07(this, 0x52, 0x2);
        func_09D211F0_em07(this, 0xaa, 0x2);
        if (func_08864348(&this->unk80, 0, 40.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x11);
        }
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x64);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 70.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3ef:
        func_09D211F0_em07(this, 0x17c, 0x2);
        func_09D211F0_em07(this, 0x1cc, 0x2);
        if (func_08864348(&this->unk80, 0, 326.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x12);
        }
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0xc8);
        }
        if (func_08864348(&this->unk80, 0, 450.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 368.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x51);
            func_09C79370((char *)this, 0x5, 0x14, 1.5f);
        }
        break;
    case 0x3f0:
        if (func_08864348(&this->unk80, 0, 326.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x13);
        }
        if (func_08864348(&this->unk80, 0, 326.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x14);
        }
        break;
    case 0x3f2:
        func_09D211F0_em07(this, 0x3e, 0x2);
        func_09D211F0_em07(this, 0x6a, 0x2);
        func_09D211F0_em07(this, 0x96, 0x2);
        func_09D211F0_em07(this, 0xd2, 0x5);
        func_09D211F0_em07(this, 0x1a4, 0x2);
        func_09D211F0_em07(this, 0x1dc, 0x2);
        func_09D211F0_em07(this, 0x1fe, 0x2);
        func_09D211F0_em07(this, 0x222, 0x2);
        if (func_08864348(&this->unk80, 0, 150.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x15);
        }
        if (func_08864348(&this->unk80, 0, 102.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x16);
        }
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x17);
        }
        if (func_08864348(&this->unk80, 0, 64.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x18);
        }
        if (func_08864348(&this->unk80, 0, 184.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x19);
        }
        if (func_08864348(&this->unk80, 0, 322.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 434.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 210.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x55);
        }
        if (func_08864348(&this->unk80, 0, 98.0f) || func_08864348(&this->unk80, 0, 424.0f) || func_08864348(&this->unk80, 0, 540.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 58.0f) || func_08864348(&this->unk80, 0, 468.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 136.0f) || func_08864348(&this->unk80, 0, 504.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 192.0f) || func_08864348(&this->unk80, 0, 404.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3f4:
        if (func_08864348(&this->unk80, 0, 130.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x4c);
        }
        if (func_08864348(&this->unk80, 0, 320.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x42);
        }
        break;
    case 0x3f5:
        func_09D211F0_em07(this, 0x4c, 0x2);
        func_09D211F0_em07(this, 0x1fa, 0x2);
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1b);
        }
        if (func_08864348(&this->unk80, 0, 48.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1c);
        }
        if (func_08864348(&this->unk80, 0, 442.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1d);
        }
        if (func_08864348(&this->unk80, 0, 152.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0xa);
        }
        if (func_08864348(&this->unk80, 0, 364.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x4c);
        }
        if (func_08864348(&this->unk80, 0, 500.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x3a);
        }
        if (func_08864348(&this->unk80, 0, 74.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 494.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3f6:
        func_09D211F0_em07(this, 0x56, 0x2);
        func_09D211F0_em07(this, 0x9a, 0x5);
        func_09D211F0_em07(this, 0x106, 0x2);
        if (func_08864348(&this->unk80, 0, 134.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1e);
        }
        if (func_08864348(&this->unk80, 0, 60.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x1f);
        }
        if (func_08864348(&this->unk80, 0, 216.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x20);
        }
        if (func_08864348(&this->unk80, 0, 156.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x2c);
        }
        if (func_08864348(&this->unk80, 0, 252.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x1c);
        }
        if (func_08864348(&this->unk80, 0, 82.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 258.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.5f);
        }
        break;
    case 0x3f7:
        func_09D211F0_em07(this, 0x84, 0x2);
        func_09D211F0_em07(this, 0x11c, 0x2);
        func_09D211F0_em07(this, 0x1da, 0x5);
        if (func_08864348(&this->unk80, 0, 70.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x21);
        }
        if (func_08864348(&this->unk80, 0, 348.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x22);
        }
        if (func_08864348(&this->unk80, 0, 204.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x23);
        }
        if (func_08864348(&this->unk80, 0, 458.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x24);
        }
        if (func_08864348(&this->unk80, 0, 458.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x25);
        }
        if (func_08864348(&this->unk80, 0, 64.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x2a);
        }
        if (func_08864348(&this->unk80, 0, 250.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x32);
        }
        if (func_08864348(&this->unk80, 0, 370.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x32);
        }
        if (func_08864348(&this->unk80, 0, 464.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x12);
        }
        if (func_08864348(&this->unk80, 0, 472.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.8f);
        }
        if (func_08864348(&this->unk80, 0, 470.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.8f);
        }
        if (func_08864348(&this->unk80, 0, 274.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 114.0f) || func_08864348(&this->unk80, 0, 394.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x3f8:
        func_09D211F0_em07(this, 0x1e, 0x2);
        func_09D211F0_em07(this, 0xa8, 0x2);
        if (func_08864348(&this->unk80, 0, 26.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 164.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 148.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x48);
        }
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x49);
        }
        if (func_08864348(&this->unk80, 0, 182.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x4a);
        }
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x4b);
        }
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x24);
        }
        if (func_08864348(&this->unk80, 0, 170.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x28);
        }
        break;
    case 0x3fc:
        func_09D211F0_em07(this, 0x52, 0x2);
        func_09D211F0_em07(this, 0xa6, 0x2);
        if (func_08864348(&this->unk80, 0, 60.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x26);
        }
        if (func_08864348(&this->unk80, 0, 156.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x27);
        }
        if (func_08864348(&this->unk80, 0, 100.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x24);
        }
        if (func_08864348(&this->unk80, 0, 154.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x2e);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 76.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        break;
    case 0x3fd:
    case 0x403:
        if (func_08864348(&this->unk80, 0, 28.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x34);
        }
        if (func_08864348(&this->unk80, 0, 154.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x32);
        }
        break;
    case 0x3fe:
        func_09D211F0_em07(this, 0x50, 0x2);
        func_09D211F0_em07(this, 0x8c, 0x2);
        if (func_08864348(&this->unk80, 0, 104.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x28);
        }
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x29);
        }
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x2c);
        }
        if (func_08864348(&this->unk80, 0, 74.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x48);
        }
        if (func_08864348(&this->unk80, 0, 78.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 138.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        break;
    case 0x3ff:
        func_09D211F0_em07(this, 0x4a, 0x2);
        func_09D211F0_em07(this, 0x9e, 0x2);
        if (func_08864348(&this->unk80, 0, 132.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x2a);
        }
        if (func_08864348(&this->unk80, 0, 46.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x2b);
        }
        if (func_08864348(&this->unk80, 0, 30.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x1e);
        }
        if (func_08864348(&this->unk80, 0, 82.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x4e);
        }
        if (func_08864348(&this->unk80, 0, 70.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 154.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x400:
        func_09D211F0_em07(this, 0x52, 0x2);
        func_09D211F0_em07(this, 0xa6, 0x2);
        func_09D211F0_em07(this, 0xfc, 0x2);
        func_09D211F0_em07(this, 0x150, 0x2);
        if (func_08864348(&this->unk80, 0, 120.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x2c);
        }
        if (func_08864348(&this->unk80, 0, 48.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x2d);
        }
        if (func_08864348(&this->unk80, 0, 216.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x2e);
        }
        if (func_08864348(&this->unk80, 0, 306.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x2f);
        }
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x26);
        }
        if (func_08864348(&this->unk80, 0, 120.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x7a);
        }
        if (func_08864348(&this->unk80, 0, 266.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x40);
        }
        if (func_08864348(&this->unk80, 0, 334.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 248.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 78.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x401:
        func_09D211F0_em07(this, 0x50, 0x2);
        func_09D211F0_em07(this, 0xa2, 0x2);
        func_09D211F0_em07(this, 0xce, 0x2);
        func_09D211F0_em07(this, 0x11c, 0x2);
        func_09D211F0_em07(this, 0x16a, 0x2);
        if (func_08864348(&this->unk80, 0, 34.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x30);
        }
        if (func_08864348(&this->unk80, 0, 208.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x31);
        }
        if (func_08864348(&this->unk80, 0, 96.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x32);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x33);
        }
        if (func_08864348(&this->unk80, 0, 300.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x4c);
        }
        if (func_08864348(&this->unk80, 0, 368.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x4d);
        }
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x56);
        }
        if (func_08864348(&this->unk80, 0, 280.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x8c);
        }
        if (func_08864348(&this->unk80, 0, 204.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 280.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 76.0f) || func_08864348(&this->unk80, 0, 358.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x402:
        func_09D211F0_em07(this, 0x52, 0x2);
        func_09D211F0_em07(this, 0xa6, 0x2);
        if (func_08864348(&this->unk80, 0, 156.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x34);
        }
        if (func_08864348(&this->unk80, 0, 60.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x35);
        }
        if (func_08864348(&this->unk80, 0, 100.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x24);
        }
        if (func_08864348(&this->unk80, 0, 154.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x2e);
        }
        if (func_08864348(&this->unk80, 0, 76.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        break;
    case 0x404:
        func_09D211F0_em07(this, 0x50, 0x2);
        func_09D211F0_em07(this, 0x8c, 0x2);
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x36);
        }
        if (func_08864348(&this->unk80, 0, 104.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x37);
        }
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x2c);
        }
        if (func_08864348(&this->unk80, 0, 74.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x48);
        }
        if (func_08864348(&this->unk80, 0, 138.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 78.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        break;
    case 0x405:
        func_09D211F0_em07(this, 0x4a, 0x2);
        func_09D211F0_em07(this, 0x9e, 0x2);
        if (func_08864348(&this->unk80, 0, 46.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x38);
        }
        if (func_08864348(&this->unk80, 0, 132.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x39);
        }
        if (func_08864348(&this->unk80, 0, 30.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x1e);
        }
        if (func_08864348(&this->unk80, 0, 82.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x4e);
        }
        if (func_08864348(&this->unk80, 0, 154.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 70.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x406:
        func_09D211F0_em07(this, 0x52, 0x2);
        func_09D211F0_em07(this, 0xa6, 0x2);
        func_09D211F0_em07(this, 0xfc, 0x2);
        func_09D211F0_em07(this, 0x150, 0x2);
        if (func_08864348(&this->unk80, 0, 48.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x3a);
        }
        if (func_08864348(&this->unk80, 0, 120.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x3b);
        }
        if (func_08864348(&this->unk80, 0, 306.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x3c);
        }
        if (func_08864348(&this->unk80, 0, 216.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x3d);
        }
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x26);
        }
        if (func_08864348(&this->unk80, 0, 120.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x7a);
        }
        if (func_08864348(&this->unk80, 0, 286.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x40);
        }
        if (func_08864348(&this->unk80, 0, 248.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 334.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 78.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x407:
        func_09D211F0_em07(this, 0x50, 0x2);
        func_09D211F0_em07(this, 0xa2, 0x2);
        func_09D211F0_em07(this, 0xce, 0x2);
        func_09D211F0_em07(this, 0x11c, 0x2);
        func_09D211F0_em07(this, 0x16a, 0x2);
        if (func_08864348(&this->unk80, 0, 208.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x3e);
        }
        if (func_08864348(&this->unk80, 0, 34.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x3f);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x40);
        }
        if (func_08864348(&this->unk80, 0, 96.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x41);
        }
        if (func_08864348(&this->unk80, 0, 368.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x4e);
        }
        if (func_08864348(&this->unk80, 0, 300.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x4f);
        }
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x56);
        }
        if (func_08864348(&this->unk80, 0, 280.0f)) {
            func_09B634B0(D_09C18FD0_game_task, this, 0x47, 0x8c);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 204.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 76.0f) || func_08864348(&this->unk80, 0, 358.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 280.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x424:
        func_09D211F0_em07(this, 0x56, 0x2);
        func_09D211F0_em07(this, 0x5a, 0x2);
        func_09D211F0_em07(this, 0x90, 0x2);
        func_09D211F0_em07(this, 0xaa, 0x5);
        func_09D211F0_em07(this, 0xda, 0x2);
        if (frame_scaled(this, 2.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x52);
        }
        if (func_08864348(&this->unk80, 0, 58.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x53);
        }
        if (func_08864348(&this->unk80, 0, 110.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x54);
        }
        if (func_08864348(&this->unk80, 0, 150.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x56);
        }
        if (func_08864348(&this->unk80, 0, 130.0f)) {
            func_09C69870(this, 0x0, 0x3, 1.2f);
        }
        if (func_08864348(&this->unk80, 0, 128.0f)) {
            func_09C69870(this, 0x0, 0x1, 1.4f);
        }
        if (func_08864348(&this->unk80, 0, 146.0f)) {
            func_09C69870(this, 0x0, 0x4, 1.2f);
        }
        break;
    case 0x425:
        func_09D211F0_em07(this, 0x64, 0x2);
        func_09D211F0_em07(this, 0xae, 0x2);
        func_09D211F0_em07(this, 0xf0, 0x2);
        func_09D211F0_em07(this, 0x146, 0x2);
        if (func_08864348(&this->unk80, 0, 94.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 156.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 310.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 230.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x427:
        func_09D211F0_em07(this, 0x14, 0x2);
        func_09D211F0_em07(this, 0x18, 0x2);
        func_09D211F0_em07(this, 0x40, 0x2);
        func_09D211F0_em07(this, 0x68, 0x2);
        func_09D211F0_em07(this, 0xb4, 0x2);
        func_09D211F0_em07(this, 0xd6, 0x2);
        if (func_08864348(&this->unk80, 0, 186.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 58.0f) || func_08864348(&this->unk80, 0, 158.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.5f);
        }
        if (func_08864348(&this->unk80, 0, 32.0f) || func_08864348(&this->unk80, 0, 210.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 100.0f)) {
            func_09C6F370((char *)this, 0x17, 0x13, 0.6f);
        }
        break;
    case 0x429:
        func_09D211F0_em07(this, 0x26, 0x2);
        func_09D211F0_em07(this, 0xa4, 0x2);
        func_09D211F0_em07(this, 0xbc, 0x2);
        func_09D211F0_em07(this, 0x124, 0x2);
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.8f);
        }
        if (func_08864348(&this->unk80, 0, 180.0f)) {
            func_09C6F370((char *)this, 0x8, 0x13, 0.8f);
        }
        if (func_08864348(&this->unk80, 0, 288.0f)) {
            func_09C6F370((char *)this, 0x1d, 0x13, 0.6f);
        }
        break;
    case 0x42b:
        func_09D211F0_em07(this, 0xd4, 0x2);
        func_09D211F0_em07(this, 0x154, 0x2);
        func_09D211F0_em07(this, 0x180, 0x2);
        func_09D211F0_em07(this, 0x1a6, 0x2);
        func_09D211F0_em07(this, 0x1d8, 0x2);
        if (func_08864348(&this->unk80, 0, 338.0f)) {
            func_09C69870(this, 0x0, 0x0, 1.2f);
        }
        if (func_08864348(&this->unk80, 0, 400.0f)) {
            func_09C69870(this, 0x0, 0x1, 1.4f);
        }
        if (func_08864348(&this->unk80, 0, 406.0f)) {
            func_09C69870(this, 0x0, 0x2, 1.2f);
        }
        break;
    case 0x42c:
        func_09D211F0_em07(this, 0x5a, 0x2);
        func_09D211F0_em07(this, 0x6a, 0x2);
        func_09D211F0_em07(this, 0xb4, 0x2);
        if (func_08864348(&this->unk80, 0, 94.0f)) {
            func_09B633E8(D_09C18FD0_game_task, this, 0x57);
        }
        if (func_08864348(&this->unk80, 0, 82.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.8f);
        }
        if (func_08864348(&this->unk80, 0, 236.0f)) {
            func_09C6F370((char *)this, 0xe, 0x13, 0.5f);
        }
        break;
    }
}
