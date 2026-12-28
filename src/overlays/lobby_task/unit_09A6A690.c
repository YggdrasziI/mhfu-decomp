#include "unk_lobby_parts.h"
/* unit_09A6A690: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A690_lobby_task.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

/* Stores the chosen item (h14), its count (h16) and the record in the block at
 * +0x696F4, takes the items from the stock first, then from the box, and takes
 * the price h1A. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Block at D_089CC438 + 0x696F4. */

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk09A4F0C4 *D_09A4F0C4;

extern s8 func_09A6BF60_lobby_task(Unk09B22D70_DA88 *, u16);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern s16 func_0885B9E0(Unk08A62C50 *, u16, s16);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D893C(Unk088CE05C *);
extern void func_0884FBA4(Unk089CC438 *, s32);

void func_09A6A690_lobby_task(Unk09B22D70_DA88 *o, u8 sel)
{
    Unk089CC438_696F4 *s;
    s8 *r;
    s32 n;

    s = &D_089CC438->unk4A0.unk69254;
    r = (s8 *)&D_089CC438->unk4A0.unk69254.unk8[o->unkC[(u8)sel]];
    s->unk238 = 1;
    s->unk239 = func_09A6BF60_lobby_task(o, o->unk14);
    s->unk23A = o->unk16;
    s->unk23B = sel;
    s->unk23C = r[3];
    o->unk21 = 1;
    n = o->unk28[o->unk12].unk2;
    if (n > 0) {
        if (n < o->unk16) {
            o->unk16 -= (u16)n;
        } else {
            n = o->unk16;
            o->unk16 = 0;
        }
        func_0885ACA8(D_08A62C50, o->unk14, -n);
        func_088D893C(func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
    }
    if (o->unk16 > 0) {
        func_0885B9E0(D_08A62C50, o->unk14, o->unk16);
    }
    func_0884FBA4(D_089CC438, -o->unk1A);
}
