/* unit_09A69E80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69E80_lobby_task.
 */
#include "unk_game.h"

/* Applies order[]: sorts the five 0x70-byte records at D_089CC438 + 0x696FC by
 * swaps, follows the record selected by the byte at +0x6992F, writes the byte
 * b11 back at +0x69935; returns 1 when nothing changed. */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 x;
    u8 y;
    u8 z;
} Byte3;

typedef struct {
    s16 x;
    s16 y;
} Short2;

typedef struct {
    f32 x;
    f32 y;
} Float2;

/* Record of 0x70 bytes, five of them at D_089CC438 + 0x696FC. */
typedef struct {
    s8 b0;
    u8 b1;
    s8 b2;
    s8 b3;
    s16 h4;
    s8 b6;
    Byte3 b7;
    Byte3 bA;
    s8 bD;
    s8 bE;
    u8 bF;
    u16 h10;
    Short2 h12;
    u8 b16;
    f32 f18;
    f32 f1C;
    u16 h20;
    u16 h22;
    u8 b24;
    u8 b25;
    u16 h26;
    u8 b28;
    s8 b29;
    s16 h2A;
    u8 b2C;
    s32 w30;
    Float2 f34;
    Float2 f3C;
    Byte3 b44;
    Byte3 b47;
    u8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
    s8 a4E[18];
    s8 a60[16];
} Rec;

typedef struct {
    char pad0[4];
    s8 b4;
    char pad5[1];
    s8 b6;
    s8 b7;
    s8 b8;
    char pad9[3];
    s8 order[5];
    u8 b11;
    u8 b12;
    char pad13[1];
    u16 h14;
    u16 h16;
    char pad18[2];
    u16 h1A;
    s8 id[5];
    u8 b21;
    u8 b22;
    char pad23[5];
    struct {
        u16 h0;
        u16 h2;
        u16 h4;
    } ent[1];
} Obj;

extern Unk089CC438 *D_089CC438;

extern "C" s32 func_09A69E80_lobby_task(Obj *o)
{
    Rec tmp;
    s8 pos[5];
    s32 ret;
    s32 i;
    s32 j;

    ret = 1;
    if (o->b21 != 0) {
        o->b21 = 0;
        ret = 0;
    }
    if (o->b11 != D_089CC438->unk4A0.unk69254.unk241) {
        D_089CC438->unk4A0.unk69254.unk241 = o->b11;
        ret = 0;
    }
    for (i = 0; i < 5; i++) {
        if (o->order[i] == -1) {
            pos[i] = -1;
        } else {
            pos[o->order[i]] = i;
            o->order[i] = i;
        }
    }
    {
        u8 *p = (u8 *)((char *)D_089CC438 + 0x6992F);
        if ((s8)*p != -1) {
            *p = pos[*p];
        }
    }
    for (i = 0; i < 5; i++) {
        if (pos[i] == -1) {
            break;
        }
        if (pos[i] != i) {
            ret = 0;
            for (j = i + 1; j < 5; j++) {
                if (pos[j] == i) {
                    Rec *a = (Rec *)&D_089CC438->unk4A0.unk69254.unk8[(s8)i];
                    Rec *b = (Rec *)&D_089CC438->unk4A0.unk69254.unk8[(s8)j];
                    tmp = *a;
                    *a = *b;
                    *b = tmp;
                    pos[j] = pos[i];
                    break;
                }
            }
        }
    }
    return ret;
}
