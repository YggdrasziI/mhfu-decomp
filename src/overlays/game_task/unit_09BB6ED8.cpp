/* unit_09BB6ED8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6ED8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define U32(p, o) (*(u32 *)((p) + (o)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);

static inline bool is_self(UnkObj_A *p) {
    return p->unk1E6 == D_089CC438->unk28;
}

static inline u8 guard(UnkObj_A *p) {
    u32 w = U32((char *)p, 0x480);
    if ((bool)(p->unk410 & 8) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

s32 func_09BB6ED8_game_task(UnkObj_A *p, u16 arg1) {
    if (p->unk298 != 1) {
        return 0;
    }
    switch (p->unk299) {
    case 0:
    case 0xE:
        return 0;
    case 1:
    case 9:
    case 0xB:
    case 0xF:
    case 0x13:
    case 0x14:
        if (arg1 == 0 && is_self(p) == 1 && guard(p) == 0) {
            return 0;
        }
        if (p->unk324 == 0x57D) {
            if ((u8)func_08864408(&p->unk80, 0, 30.0f) != 0) {
                return 1;
            }
            return 0;
        }
        return 0;
    case 5:
    case 7:
        if (arg1 == 0 && is_self(p) == 1) {
            if (guard(p) == 0) {
                return 0;
            }
            if (p->unk80.unk10[0].unk2E == 1) {
                return 0;
            }
        }
        return 1;
    case 6:
        return arg1 != 0;
    }
    return 0;
}

}
