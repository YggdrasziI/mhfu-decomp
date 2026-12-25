/* unit_09A6A5A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A5A8_lobby_task.
 */
#include "unk_village.h"

/* Applies the pending record order when b22 is set, then calls
 * func_09C1BF00 for the record b8. */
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

extern Unk09CFB898 *D_09CFB898;

extern s32 func_09A69E80_lobby_task(Obj *);
extern void func_09C1BF00(Unk09CFB898 *, s32);

void func_09A6A5A8_lobby_task(Obj *o)
{
    if (o->b22 != 0) {
        func_09A69E80_lobby_task(o);
        o->b22 = 0;
    }
    func_09C1BF00(D_09CFB898, o->b8);
}
