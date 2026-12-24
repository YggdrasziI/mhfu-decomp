/* unit_09CBE670: 0x09CBE670-0x09CBE7B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBE670_game_sub.
 */
#include "unk_stage.h"

/* func_09CBE670_game_sub: advances the counters at +0x4E/+0x50/+0x52
 * (modulo +0x3A/+0x36/+0x38 or plain increments, by the flags at +0x28),
 * moves the byte at +0x4C towards a table value by steps of 8 (flag 1)
 * and raises it by 8 up to 0xC0 (flag 0x80). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    char pad0[0x28];
    u32 flags;     /* 0x28 */
    char pad2C[0x36 - 0x2C];
    u16 mod50;     /* 0x36 */
    u16 mod52;     /* 0x38 */
    u16 mod4E;     /* 0x3A */
    char pad3C[0x40 - 0x3C];
    u8 *tbl;       /* 0x40 */
    char pad44[0x4C - 0x44];
    u8 level;      /* 0x4C */
    char pad4D;
    u16 c4E;       /* 0x4E */
    u16 c50;       /* 0x50 */
    u16 c52;       /* 0x52 */
} Obj;

extern Unk09A4F060 *D_09A4F060;
extern s32 func_088C6AC8(Unk09A4F060 *);

void func_09CBE670_game_sub(Obj *o)
{
    s32 t;
    s32 v;

    if (o->flags & 0xC) {
        o->c50 = (o->c50 + 1) % o->mod50;
        o->c52 = (o->c52 + 1) % o->mod52;
    } else if (o->flags & 0x10) {
        o->c50++;
        o->c52++;
    }
    o->c4E = (o->c4E + 1) % o->mod4E;
    if (o->flags & 1) {
        t = o->tbl[func_088C6AC8(D_09A4F060)];
        if (t < o->level) {
            v = o->level - 8;
            if (t < v) {
                o->level = v;
            } else {
                o->level = t;
            }
        }
        if (o->level < t) {
            v = o->level + 8;
            if (v < t) {
                o->level = v;
            } else {
                o->level = t;
            }
        }
    }
    if (o->flags & 0x80) {
        if (o->level < 0xB8) {
            o->level += 8;
        } else {
            o->level = 0xC0;
        }
    }
}
