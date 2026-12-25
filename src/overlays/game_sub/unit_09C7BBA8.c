/* unit_09C7BBA8: 0x09C7BBA8-0x09C7BE1C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7BBA8_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C7BBA8_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2E958_game_sub), pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034), initialises it
 * (func_09C56ED8_game_sub) and fills its fields from the arguments.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2E958_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern unsigned short func_088900C4(Unk08A631A0 *, s32);

void func_09C7BBA8_game_sub(UnkObj_A *ent, f32 *pos, u8 a, u8 kind, f32 f, s16 id, u8 c) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) == 1) {
        o = func_09C2E958_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            g = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unk24 = a;
            *(char **)&o->unkC = (char *)ent;
            o->unk40 = 0;
            *(u8 *)((char *)o + 0x330) = c;
            switch (kind) {
            case 2:
            default:
                o->unk29 = 0;
                break;
            case 3:
                o->unk29 = 0x10;
                break;
            case 0:
                o->unk29 = 0x20;
                break;
            }
            o->unk29 &= 0x3F;
            switch (id) {
            case 9:
            case 0xB:
            case 0xD:
            case 0xF:
            case 0xA:
            case 0xC:
            case 0xE:
            case 0x10:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 6:
            case 7:
            case 8:
            case 0x11:
                o->unk2A = 1;
                break;
            default:
                o->unk2A = 0;
                if (((u8 *)ent)[0x1E9] == 1) {
                    o->unk40 = ((u8 *)ent)[0x1E8];
                }
                break;
            }
            o->unk3C = f;
            o->unk10[0] = pos[0];
            o->unk10[1] = pos[1];
            o->unk10[2] = pos[2];
            o->unk3A = func_088900C4(D_08A631A0, 1);
            o->unk2B = 0xFF;
        }
    }
}
