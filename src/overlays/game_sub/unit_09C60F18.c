/* unit_09C60F18: 0x09C60F18-0x09C610C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C60F18_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C60F18_game_sub: if the entity passes func_08865BAC, creates an
 * object with func_09C647B8_game_sub, initialises it, sets its byte +0x2A to
 * 2, registers it with func_08865F24, sets its scale (+0x3C) from the kind
 * byte (+0x24) and the entity tables, and pushes it at the head of the list
 * at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

#include "unk_records.h"

extern Unk09D19760 *D_09D19760_game_sub;
extern f32 D_09CE8FE8_game_sub[];
extern UnkRec1D0_A D_09BB89B0[];
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_09C647B8_game_sub(UnkObj_A *, u8, s32);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern void func_08865F24(UnkObj_A *, char *, s16);
extern void func_09C60CA0_game_sub(UnkObj_A *, u8, s32, s16, void *, f32);

void func_09C60F18_game_sub(UnkObj_A *p, u8 a, s32 b) {
    char *o;
    Unk09D19760 *g;

    if (p != 0 && (u8)func_08865BAC(p) != 0) {
        o = func_09C647B8_game_sub(p, a, b);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            *(u8 *)(o + 0x2A) = 2;
            func_08865F24(p, o + 0x10, *(u8 *)(o + 0x2A));
            switch (*(u8 *)(o + 0x24)) {
            case 0:
                if (p->unk1E9 == 0) {
                    *(f32 *)(o + 0x3C) = 4.0f;
                } else {
                    *(f32 *)(o + 0x3C) = p->unk220.x * D_09CE8FE8_game_sub[p->unk1E8];
                }
                func_09C60CA0_game_sub(p, 1, b, *(u8 *)(o + 0x2A), 0, *(f32 *)(o + 0x3C));
                break;
            case 9:
                if (p->unk1E9 == 0) {
                    *(f32 *)(o + 0x3C) = 0.75f;
                } else {
                    *(f32 *)(o + 0x3C) = p->unk220.x * D_09BB89B0[p->unk1E8].unk40[3];
                }
                break;
            default:
                *(f32 *)(o + 0x3C) = 1.0f;
                break;
            }
            g = D_09D19760_game_sub;
            *(char **)(o + 0x8) = 0;
            *(char **)(o + 0x4) = 0;
            if (g->unk19030.unk0 != 0) {
                *(char **)(o + 0x4) = (char *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4 += 1;
        }
    }
}
