/* unit_09BB6C98: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6C98_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define U32(p, o) (*(u32 *)((p) + (o)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09A8B328_game_task(UnkObj_A *, u16, u16);
extern void func_088D5EF0(char *, s8);

static inline s32 is_self_s(char *p) {
    return U16(p, 0x1E6) == D_089CC438->unk28;
}

static inline u8 guard(char *p) {
    u32 w = U32(p, 0x480);
    if ((bool)(U32(p, 0x410) & 8) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

static inline s32 in_air(char *p) {
    return (U32(p, 0x614) & 0x1000) != 0;
}

void func_09BB6C98_game_task(char *p, s32 kind) {
    u32 x;
    s8 d;

    if (is_self_s(p) != 0) {
        if (U8(p, 0x564) != 0 || in_air(p)) {
            U8(p, 0x564) = 10;
        }
        if (U8(p, 0x564) == 0 && !in_air(p) && (U32(p, 0x48C) & 0x100)) {
            return;
        }
        x = U32(p, 0x480);
        if (guard(p) != 0 && (bool)(U32(p, 0x111C) & 8) != 1) {
            if (x & 0x50) {
                d = 5;
                if (D_089CC438->unk6ADE2 == 1 || D_089CC438->unk6ADE2 == 2) {
                    d *= -1;
                }
                if (x & 0x10) {
                    func_088D5EF0(p, d);
                } else {
                    func_088D5EF0(p, (s8)-d);
                }
                U8(p, 0x564) = 5;
            }
            if (U32(p, 0x480) & 0x80) {
                U8(p, 0x564) = 10;
                if (D_089CC438->unk6ADE2 == 2) {
                    U16(p, 0x320) -= 0x240;
                } else {
                    U16(p, 0x320) += 0x240;
                }
            }
            if (U32(p, 0x480) & 0x20) {
                U8(p, 0x564) = 10;
                if (D_089CC438->unk6ADE2 == 2) {
                    U16(p, 0x320) += 0x240;
                } else {
                    U16(p, 0x320) -= 0x240;
                }
            }
            switch (kind) {
            case 0:
                func_09A8B328_game_task((UnkObj_A *)p, 0x57A, 0x57B);
                break;
            case 1:
                func_09A8B328_game_task((UnkObj_A *)p, 0x57E, 0x57F);
                break;
            }
        }
    }
}

}
