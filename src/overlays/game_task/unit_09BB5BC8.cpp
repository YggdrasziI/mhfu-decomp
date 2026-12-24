/* unit_09BB5BC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5BC8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define U32(p, o) (*(u32 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A8B328_game_task(char *, u16, u16);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09BB67C8_game_task(Unk09A652A0 *, s32);
extern void func_09BB6C98_game_task(char *, s32);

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

static inline s32 in_air(UnkObj_A *p) {
    return (p->unk614 & 0x1000) != 0;
}

void func_09BB5BC8_game_task(UnkObj_A *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = 0;
        p->unk414 = 0x14;
        if (kind == 0) {
            func_088D5C74(p, 0x579, 4, 0);
        } else {
            func_088D5C74(p, 0x579, 0, 0);
        }
        func_09A8B328_game_task((char *)p, 0x57A, 0x57B);
        func_09A6F4C0_game_task(p, 0, 0, 0);
        break;
    case 1:
        p->unk414 -= 1;
        if (p->unk414 <= 0) {
            p->unk1D5 += 1;
        }
        if (p->unkBE == 0 && is_self(p) == 1) {
            func_09BB6C98_game_task((char *)p, 0);
            if (kind == 1) {
                func_09BB67C8_game_task((Unk09A652A0 *)p, 1);
            } else {
                func_09BB67C8_game_task((Unk09A652A0 *)p, 2);
            }
        } else {
            func_09A8B328_game_task((char *)p, 0x57A, 0x57B);
        }
        break;
    case 2:
    default:
        if (is_self(p) == 1) {
            if (guard(p) == 0 && !in_air(p)) {
                func_09A677F8_game_task(p, 0, 0xA, 0);
            } else {
                func_09BB6C98_game_task((char *)p, 0);
                func_09BB67C8_game_task((Unk09A652A0 *)p, 1);
            }
        } else {
            func_09A8B328_game_task((char *)p, 0x57A, 0x57B);
        }
        break;
    }
}

}
