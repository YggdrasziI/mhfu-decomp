/* unit_09AF6180: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6180_lobby_task.
 * Same code as func_09CAFDF0_game_sub (src/overlays/game_sub/unit_09CAFDF0.c) with other symbols.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Obj {
    char pad0[0x20];
    u32 w20;
    char pad24[0x41 - 0x24];
    u8 b41;
    char pad42[0x44 - 0x42];
    Unk09D19760_19BC0 *obj;
} Obj;

extern Unk09D19760 *D_09D19760;
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, Obj *v);

u8 func_09AF6180_lobby_task(Obj *o)
{
    o->obj = func_09C336F0(D_09D19760, 1, (o->w20 & 0xFF000000) >> 24, 0);
    if (o->obj == 0) {
        return 0;
    }
    o->b41 = 1;
    func_09C56DF8(o->obj, o);
    return 1;
}
