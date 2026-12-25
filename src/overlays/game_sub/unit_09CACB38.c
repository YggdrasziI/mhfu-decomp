/* unit_09CACB38: 0x09CACB38-0x09CACD00, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CACB38_game_sub.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern s32 func_09B28E50(UnkObj_A *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);

typedef struct Obj {
    char pad0[0xC];
    char *owner;
} Obj;

s32 func_09CACB38_game_sub(Obj *o)
{
    u8 hit;
    char *own;

    own = o->owner;
    hit = 0;

    switch (*(u16 *)(own + 0x324)) {
    case 0x3E9: case 0x3EA: case 0x3EB: case 0x3ED: case 0x3EE:
    case 0x3EF: case 0x3F0: case 0x3F7: case 0x3F8: case 0x3FB:
    case 0x3FD: case 0x3FF: case 0x401: case 0x40E: case 0x415:
    case 0x41B: case 0x41C: case 0x41D: case 0x41E: case 0x420:
        hit = 1;
        break;
    }

    if (((u8)func_09B28E50((UnkObj_A *)own) == 1 && hit == 1)
        || ((s32)((*(u32 *)(own + 0x638) & 0x20) != 0) == 0 && *(u16 *)(own + 0x324) == 0x40F
            && (u8)func_08864408(70.0f, (UnkObj_A_80 *)(own + 0x80), 0) == 0)
        || ((s32)((*(u32 *)(own + 0x638) & 0x20) != 0) == 1 && hit == 1))
        return 1;
    return 0;
}
