/* unit_09A65130: 0x09A65130-0x09A652A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A65130_game_task.
 */
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    char pad0[0x14];
    u32 flags;
    char pad18[4];
    u16 h1C;
    u16 h1E;
    char pad20[4];
    s32 w24;
} Task;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Pair D_09CE4848[];

extern s32 func_08882CFC(Unk08A62D8C *, s32);
extern void func_09A65018_game_task(Task *, u16);

void func_09A65130_game_task(Task *o, u16 id) {
    u16 a;
    u16 b;
    s32 r;

    o->w24 = 0;
    switch (D_089CC438->unk6AF0E) {
    case 1:
        if (!(o->flags & 4)) {
            o->w24 = 7;
        }
        break;
    case 0x10:
    case 0x97:
        if (!(o->flags & 0x40)) {
            o->w24 = 7;
        }
        break;
    }
    o->flags |= 4;
    o->flags |= 8;
    o->flags |= 0x40;
    r = func_08882CFC(D_08A62D8C, 0x12);
    if (r != D_09CE4848[id].a) {
        o->w24 |= 1;
    }
    func_09A65018_game_task(o, id);
    a = o->h1C;
    b = o->h1E;
    if (a != 0xFFFF && func_08882CFC(D_08A62D8C, 0x13) != a) {
        o->w24 |= 2;
    }
    if (b != 0xFFFF && func_08882CFC(D_08A62D8C, 0x14) != b) {
        o->w24 |= 4;
    }
}

}
