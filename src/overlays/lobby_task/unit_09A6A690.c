/* unit_09A6A690: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A690_lobby_task.
 */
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

/* Block at D_089CC438 + 0x696F4. */
typedef struct {
    char pad0[0x238];
    u8 b238;
    u8 b239;
    u8 b23A;
    u8 b23B;
    u8 b23C;
    u8 b23D[4];
} Sub;

extern Unk089CC438 *D_089CC438;
extern char *D_08A62C50;
extern s32 D_09A4F0C4;

extern s8 func_09A6BF60_lobby_task(Obj *, u16);
extern u16 func_0885ACA8(char *, u16, s16);
extern s16 func_0885B9E0(char *, u16, s16);
extern s32 func_088DCEBC(s32, u8);
extern void func_088D893C(s32);
extern void func_0884FBA4(char *, s32);

void func_09A6A690_lobby_task(Obj *o, s32 sel)
{
    Sub *s;
    s8 *r;
    s32 n;

    s = (Sub *)((char *)D_089CC438 + 0x696F4);
    r = (s8 *)((char *)D_089CC438 + o->order[(u8)sel] * 0x70 + 0x696FC);
    s->b238 = 1;
    s->b239 = func_09A6BF60_lobby_task(o, o->h14);
    s->b23A = o->h16;
    s->b23B = sel;
    s->b23C = r[3];
    o->b21 = 1;
    n = o->ent[o->b12].h2;
    if (n > 0) {
        if (n < o->h16) {
            o->h16 -= (u16)n;
        } else {
            n = o->h16;
            o->h16 = 0;
        }
        func_0885ACA8(D_08A62C50, o->h14, -n);
        func_088D893C(func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
    }
    if (o->h16 > 0) {
        func_0885B9E0(D_08A62C50, o->h14, o->h16);
    }
    func_0884FBA4((char *)D_089CC438, -o->h1A);
}
