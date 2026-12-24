/* unit_09ACB2E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACB2E0_lobby_task.
 */
#include "unk_main.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Step {
    char pad0[0xC];
    u16 hC;
    char padE[0x14 - 0xE];
} Step;

typedef struct Npc {
    char pad0[0xBC];
    u16 hBC;
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;
    u8 b1D6;
    u8 b1D7;
    char pad1D8[0x1E6 - 0x1D8];
    u16 h1E6;
    char pad1E8[0x1F4 - 0x1E8];
    s32 w1F4;
    char pad1F8[0x200 - 0x1F8];
    Vec v200;
    Vec v210;
    char pad220[0x278 - 0x220];
    s32 w278;
    char pad27C[0x299 - 0x27C];
    u8 b299;
    u16 h29A;
    char pad29C[0x2CC - 0x29C];
    f32 f2CC;
    char pad2D0[0x320 - 0x2D0];
    s16 h320;
    char pad322[2];
    u16 h324;
    char pad326[0x410 - 0x326];
    s32 w410;
    s32 w414;
    char pad418[0x482 - 0x418];
    u8 b482;
    char pad483[0x488 - 0x483];
    f32 f488;
    char pad48C[0x4A0 - 0x48C];
    Vec v4A0;
    Vec v4B0;
    char pad4C0[0x4D6 - 0x4C0];
    s16 h4D6;
    char pad4D8[0x4DC - 0x4D8];
    s32 w4DC;
    Step *p4E0;
    char pad4E4[0x4EA - 0x4E4];
    s8 b4EA;
    char pad4EB[0x4F0 - 0x4EB];
    s16 h4F0;
    s16 h4F2;
    s16 h4F4;
    char pad4F6[0x502 - 0x4F6];
    s16 h502;
    s16 h504;
} Npc;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);

void func_09ACB2E0_lobby_task(Npc *self) {
    s32 r;

    switch (self->b1D5) {
    case 0:
        switch (self->b1D6) {
        case 0:
            self->w414 = (u8)func_088900C4(D_08A631A0, 1);
            self->b1D6++;
            func_09ABD108_lobby_task(self, 0x410, 0, 0, 0);
            break;
        case 1:
            if (self->w414 != 0) {
                self->w414--;
            }
            if (self->w414 == 0) {
                r = func_088900C4(D_08A631A0, 1) % 100;
                if (r < 20) {
                    self->b1D5 = 0;
                    self->b1D6 = 0;
                } else if (r < 70) {
                    self->b1D5 = 1;
                    self->b1D6 = 0;
                } else {
                    self->b1D5 = 2;
                    self->b1D6 = 0;
                }
            }
            break;
        }
        break;
    case 1:
        switch (self->b1D6) {
        case 0:
            func_09ABD108_lobby_task(self, 0x411, 0, 0, 0);
            self->b1D6++;
            break;
        case 1:
            if (!(self->hBC & 1)) {
                self->b1D5 = 0;
                self->b1D6 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (self->b1D6) {
        case 0:
            func_09ABD108_lobby_task(self, 0x412, 0, 0, 0);
            self->b1D6++;
            break;
        case 1:
            if (!(self->hBC & 1)) {
                self->b1D5 = 0;
                self->b1D6 = 0;
            }
            break;
        }
        break;
    }
}
