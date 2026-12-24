/* unit_09BB6A68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6A68_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define U32(p, o) (*(u32 *)((p) + (o)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u8 D_08960BA7[][28];
extern u8 func_088D6A1C(UnkObj_A *, u8);

static inline bool is_self(Unk09A652A0 *p) {
    return p->unk1E6 == D_089CC438->unk28;
}

static inline u8 limit(Unk09A652A0 *p) {
    u8 t = D_08960BA7[p->unk4EA][0];

    if (t == 4) {
        return 3;
    }
    if (t == 2) {
        if (func_088D6A1C((UnkObj_A *)p, 0xAA) == 1) {
            return 2;
        }
        return 1;
    }
    if (func_088D6A1C((UnkObj_A *)p, 0xAA) == 1) {
        return 3;
    }
    return 2;
}

u8 func_09BB6A68_game_task(Unk09A652A0 *p) {
    s16 v = S16((char *)p, 0x672);
    u8 n;
    u8 max;

    if (func_088D6A1C((UnkObj_A *)p, 0xD7) == 1) {
        v = 1.25f * v;
    } else if (func_088D6A1C((UnkObj_A *)p, 0xD8) == 1) {
        v = 0.8333333f * v;
    }
    n = v / 30;
    max = limit(p);
    if (n > max) {
        n = max;
    }
    if (n > 0) {
        p->unk111C &= ~8;
    }
    if (is_self(p) == 1) {
        U8((char *)p, 0x60E) = n;
        return n;
    }
    return U8((char *)p, 0x60E);
}

}
