/* unit_09B543E8: 0x09B543E8-0x09B54628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B543E8_game_task, and its jump
 * table jtbl_09C0F760_game_task (0x09C0F760, 6 words).
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

/* Obj: placeholder layout, only the accessed fields are named. */
typedef struct Obj {
    char pad0[0xBC];
    u16 h0BC;
    char pad0BE[0x1D5 - 0xBE];
    u8 b1D5;
    char pad1D6[0x1F0 - 0x1D6];
    s32 v1F0[5];
    f32 f204;
    char pad208[0x214 - 0x208];
    f32 f214;
    char pad218[0x244 - 0x218];
    f32 f244;
    f32 f248;
    char pad24C[0x254 - 0x24C];
    f32 f254;
    char pad258[0x280 - 0x258];
    u8 b280;
    char pad281[0x2CC - 0x281];
    f32 f2CC;
    char pad2D0[0x638 - 0x2D0];
    s32 w638;
} Obj;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8DE0_game_task(Obj *, s32 *);
extern void func_09B65A90_game_task(Unk09C18FD0 *, Obj *, s32);
extern void func_09B52478_game_task(Obj *);

void func_09B543E8_game_task(Obj *o)
{
    char *p = (char *)o + 0x790;

    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        func_09AC5228_game_task(o, 0xA, 0, 0);
        break;
    case 1:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            o->b1D5++;
            func_09AC5228_game_task(o, 0x16, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            o->b1D5++;
            o->b280 = 2;
            func_09AC5228_game_task(o, 0x1B, 0, 0);
            func_08865E40(o);
            o->f244 = 30.0f;
            o->f254 = -2.5f;
            o->f248 = 6.0f;
            func_09B65A90_game_task(D_09C18FD0_game_task, o, 4);
        }
        break;
    case 3:
        func_09AC8DE0_game_task(o, o->v1F0);
        if (o->f204 < o->f214 && o->f204 < o->f2CC + 160.0f) {
            o->b1D5++;
            func_09AC5228_game_task(o, 0x1C, 0, 0);
        }
        break;
    case 4:
        func_09AC8DE0_game_task(o, o->v1F0);
        if (o->f204 < o->f2CC + 80.0f) {
            o->b280 = 0;
            o->f204 = o->f2CC;
            func_08865E40(o);
            o->b1D5++;
            func_09AC5228_game_task(o, 0x1D, 0, 0);
        }
        break;
    case 5:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            o->b1D5++;
            o->b280 = 0;
            o->f204 = o->f2CC;
            func_09B52478_game_task(o);
            if (p[0x52] == 0 && (s32)((o->w638 & 0x20) != 0) == 0) {
                p[0x52] = 1;
            }
        }
        break;
    }
}
