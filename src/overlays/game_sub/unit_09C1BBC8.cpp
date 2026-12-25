/* unit_09C1BBC8: 0x09C1BBC8-0x09C1BE80, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1BBC8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1BBC8_game_sub (game_sub.ovl, ULES01213), 0x09C1BBC8-0x09C1BE7C.
 * When a1 is below func_09C1B600_game_sub(), removes entry a1 of the five
 * 0x70-byte entries at D_089CC438 + 0x696FC: entries a1+1..4 are moved down
 * one slot (member-wise C++ copy), the byte at +0x23B is decremented when it
 * is set (not -1) and above a1, the first byte of the last entry is cleared;
 * when the state word is 3 and no entry has bytes +0 and +0xF both 1, the
 * state becomes 1. Speed setting; the last loop has its own counter.
 */

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct { u8 a, b, c; } Tri;
typedef struct { s16 a, b; } S16Pair;
typedef struct { f32 a, b; } F32Pair;
typedef struct { s8 a, b; } S8Pair;

typedef struct {
    s8 unk0;
    u8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s8 unk6;
    Tri unk7;
    Tri unkA;
    s8 unkD;
    s8 unkE;
    u8 unkF;
    u16 unk10;
    S16Pair unk12;
    u8 unk16;
    f32 unk18;
    f32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u8 unk28;
    s8 unk29;
    s16 unk2A;
    u8 unk2C;
    s32 unk30;
    F32Pair unk34;
    F32Pair unk3C;
    Tri unk44;
    Tri unk47;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    S8Pair unk4E[9];
    S8Pair unk60[8];
} Ent;

typedef struct {
    s32 unk0;
    s32 unk4;
    Ent ent[5];
    u8 pad238[3];
    u8 unk23B;
} Obj;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *);
}

extern "C" void func_09C1BBC8_game_sub(Unk09CFB898 *a0, s32 a1)
{
    Obj *p;
    s32 i;
    s32 j;

    if (a1 < func_09C1B600_game_sub(a0)) {
        p = (Obj *)(&D_089CC438->unk4A0.unk69254);
        for (i = a1; i < 4; i++) {
            p->ent[i] = p->ent[i + 1];
        }
        if ((s8)p->unk23B != -1) {
            if (a1 < p->unk23B) {
                p->unk23B--;
            }
        }
        p->ent[4].unk0 = 0;
        if (p->unk0 == 3) {
            for (j = 0; j < 5; j++) {
                if (p->ent[j].unk0 == 1 && p->ent[j].unkF == 1) {
                    return;
                }
            }
            p->unk0 = 1;
        }
    }
}
