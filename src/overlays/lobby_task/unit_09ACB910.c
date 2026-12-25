/* unit_09ACB910: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACB910_lobby_task.
 */
#include "unk_village.h"
#include "unk_game.h"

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

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1B810(Unk09CFB898 *, s32);
extern void func_09ABF7E8_lobby_task(Npc *);
extern void func_09ACBC70_lobby_task(Npc *);
extern void func_09ACD750_lobby_task(Npc *);
extern void func_09ACDA88_lobby_task(Npc *);
extern void func_09ACDDC0_lobby_task(Npc *);
extern void func_09ACE0F8_lobby_task(Npc *);
extern void func_09ACE430_lobby_task(Npc *);
extern void func_09ACE4A8_lobby_task(Npc *);
extern void func_09ACE5D0_lobby_task(Npc *);
extern void func_09ACE778_lobby_task(Npc *);
extern void func_09ACE7F0_lobby_task(Npc *);
extern void func_09ACE940_lobby_task(Npc *);
extern void func_09ACE9D8_lobby_task(Npc *);
extern void func_09ACECB0_lobby_task(Npc *);
extern void func_09ACFE58_lobby_task(Npc *);
extern void func_09AD1AE8_lobby_task(Npc *);
extern void func_09AD1E40_lobby_task(Npc *, s32);
extern void func_09AD20A8_lobby_task(Npc *);
extern void func_09AD2868_lobby_task(Npc *);
extern void func_09AD2910_lobby_task(Npc *);
extern void func_09AD2D50_lobby_task(Npc *);
extern void func_09AD3758_lobby_task(Npc *);
extern void func_09AD3F28_lobby_task(Npc *);

void func_09ACB910_lobby_task(Npc *self) {
    switch (self->b299) {
    case 0x93:
    case 0x70:
    default:
    case 0x71:
        func_09ACBC70_lobby_task(self);
        break;
    case 0x94:
        func_09ACFE58_lobby_task(self);
        break;
    case 0x95:
        func_09AD1AE8_lobby_task(self);
        break;
    case 0x96:
        func_09AD1E40_lobby_task(self, 0);
        break;
    case 0x97:
        func_09AD20A8_lobby_task(self);
        break;
    case 0x98:
        func_09AD1E40_lobby_task(self, 1);
        break;
    case 0x99:
        func_09AD1E40_lobby_task(self, 2);
        break;
    case 0x9A:
        func_09AD2868_lobby_task(self);
        break;
    case 0x9B:
        func_09AD2910_lobby_task(self);
        break;
    case 0x9C:
        func_09AD2D50_lobby_task(self);
        break;
    case 0x9D:
        func_09AD3758_lobby_task(self);
        break;
    case 0x9E:
        func_09ACD750_lobby_task(self);
        break;
    case 0x9F:
        func_09ACDA88_lobby_task(self);
        break;
    case 0xA0:
        func_09ACDDC0_lobby_task(self);
        break;
    case 0xA1:
        func_09ACE0F8_lobby_task(self);
        break;
    case 0xA2:
        func_09ACE430_lobby_task(self);
        break;
    case 0xA3:
        func_09ACE4A8_lobby_task(self);
        break;
    case 0xA4:
        func_09ACE5D0_lobby_task(self);
        break;
    case 0xA5:
        func_09ACE778_lobby_task(self);
        break;
    case 0xA6:
        func_09ACE7F0_lobby_task(self);
        break;
    case 0xA7:
        func_09ACE940_lobby_task(self);
        break;
    case 0xA8:
        func_09ACE9D8_lobby_task(self);
        break;
    case 0x64:
        func_09ACECB0_lobby_task(self);
        break;
    case 0x65:
        func_09ABF7E8_lobby_task(self);
        break;
    case 0xAA:
        func_09AD3758_lobby_task(self);
        break;
    case 0xAB:
    case 0xAC:
        func_09AD3F28_lobby_task(self);
        break;
    }
    if (D_089CC438->unk4A0.unk69254.unk0 == 1) {
        if (func_09C1B810(D_09CFB898, self->h1E6) != 0) {
            self->f2CC = self->v200.y;
        } else {
            self->f2CC = -100.0f;
        }
    }
}
