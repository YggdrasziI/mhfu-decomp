/* unit_09AC8848: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC8848_lobby_task.
 */
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

#define U8(p, o) (*(u8 *)((char *)(p) + (o)))

/* One point of the walk path. */
typedef struct Node {
    f32 x, y, z;
    s32 next;
    s32 unk10;
} Node;

typedef struct Actor {
    char pad0[0xBC];
    /* 0x0BC */ u16 unkBC;
    char padBE[0x117];
    /* 0x1D5 */ u8 unk1D5;
    char pad1D6[0xC4];
    /* 0x29A */ u16 unk29A;
    char pad29C[0x178];
    /* 0x414 */ s32 unk414;
    char pad418[0x70];
    /* 0x488 */ f32 unk488;
    char pad48C[0x4A];
    /* 0x4D6 */ s16 unk4D6;
    char pad4D8[0x4];
    /* 0x4DC */ s32 unk4DC;
    /* 0x4E0 */ Node *unk4E0;
    char pad4E4[0x10];
    /* 0x4F4 */ s16 unk4F4;
} Actor;

struct VObj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Node *D_09B09C34_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_09ABD108_lobby_task(Actor *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Actor *, s32, u16);
extern void func_09C97E60(Actor *, s32);

void func_09AC8848_lobby_task(Actor *self) {
    Unk09B22D70 *t = D_09B22D70_lobby_task;
    VObj *p;

    if (self->unk1D5 < 3) {
        if (--self->unk4F4 <= 0) {
            func_09C97E60(self, 1);
            self->unk4F4 = func_088900C4(D_08A631A0, 1) % 5 + 3;
        }
    }
    p = (VObj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (self->unk1D5) {
    case 0:
        t->unk1C = 1;
        func_0884FAC4(D_089CC438, 0x1AB);
        self->unk1D5++;
        self->unk488 = 3.0f;
        func_09ABD108_lobby_task(self, 0x3F6, 4, 0x26, 0);
        self->unk414 = 0x14;
        break;
    case 1:
        if (--self->unk414 <= 0) {
            self->unk1D5++;
            self->unk488 = 1.0f;
            func_09ABD108_lobby_task(self, 0x3FA, 4, 0, 0);
            p->vfunc_6C(0, 0x1E, 1);
        }
        break;
    case 2:
        if ((self->unkBC & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x3E9, 4, 0, 0);
            self->unk1D5++;
        }
        break;
    case 3:
        if (U8(p, 0x299) == 0) {
            if (self->unk29A == 0x8B) {
                self->unk4E0 = D_09B09C34_lobby_task;
                func_09ABD3B8_lobby_task(self, 0, 0x8B);
                self->unk4DC = 0;
                self->unk4D6 = 0;
            } else {
                func_09ABD3B8_lobby_task(self, 0, 0x8A);
            }
        }
        break;
    }
}

}
