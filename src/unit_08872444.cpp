/* unit_08872444: 0x08872444-0x0887265C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_area_tables.h"

/* Optimized for speed: the inner loop is guarded and tested at the bottom.
 * The flag bytes are read into a u8 local so that the `and` takes the byte
 * first; the id is an s32 local narrowed with (u8) in the 0x80 branch only. */

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09CDE6C0 D_09CDE6C0[];
extern u16 *D_09CDD850[]; /* lists {chance, item, count} */
extern s8 D_089A7F64[];
extern s8 D_089A7F74[];
extern s8 D_089A7F78[];
extern s8 D_089A7F7C[];
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_0887265C(u16 *, short *);
void func_08872444(Unk08A62C7C *arg0);
}

void func_08872444(Unk08A62C7C *arg0) {
    s32 i = 16;
    Unk09CDE6C0 *rec;
    u16 *val;
    s8 *chances;
    Unk088CE05C *obj;
    s32 mask;
    u8 f;
    s32 id;
    s32 c;
    u16 v;

    for (rec = D_09CDE6C0; (id = rec->id) != 0xFF; rec++) {
        if (rec->bit == 0x80) {
            if (arg0->unk350[(u8)id] == 0) {
                continue;
            }
            if (arg0->unk28 & 0x400000) {
                continue;
            }
        } else {
            mask = 1 << rec->bit;
            f = arg0->unk5C2[id];
            if (!(f & mask)) {
                continue;
            }
            f = arg0->unk61C[id];
            if (f & mask) {
                continue;
            }
            arg0->unk61C[id] = f | (u8)mask;
        }
        v = rec->lists[*(s8 *)(((char *)arg0->unk4C) + 0x44)];
        if (v == 0xFFFF) {
            continue;
        }
        val = D_09CDD850[v];
        if (rec->bit != 0x80) {
            chances = D_089A7F64;
        } else {
            obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            if (func_088D6A1C(obj, 0xCE)) {
                chances = D_089A7F7C;
            } else if (func_088D6A1C(obj, 0xCD)) {
                chances = D_089A7F78;
            } else {
                chances = D_089A7F74;
            }
        }
        for (; i < 32; i++) {
            c = *chances;
            if ((s32)((u16)func_088900C4(D_08A631A0, 0) & 0x1F) >= c) {
                break;
            }
            D_089CC438->unk390[i].unk0 = func_0887265C(val, (short *)&D_089CC438->unk390[i].unk2);
            chances++;
        }
    }
}
