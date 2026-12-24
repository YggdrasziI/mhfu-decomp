/* unit_09BB6588: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6588_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define U32(p, o) (*(u32 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09BB6C40_game_task(char *);

static inline u8 guard(char *p) {
    u32 w = U32(p, 0x480);
    if ((bool)(U32(p, 0x410) & 8) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

static inline u8 guard_hit(char *p) {
    u32 w = U32(p, 0x484);
    if ((bool)(U32(p, 0x410) & 8) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

static inline s32 in_air(char *p) {
    return (U32(p, 0x614) & 0x1000) != 0;
}

static inline u16 item(s32 i) {
    return *(u16 *)((char *)(i * 4) + (s32)D_089CC438 + 0x6AEA6);
}

void func_09BB6588_game_task(char *p, s32 arg1) {
    s32 mode;

    if (S16(p, 0x55A) >= 0x4B && (U32(p, 0x484) & 0x4000)) {
        if (U32(p, 0x480) & 0xF00000) {
            func_09A67778_game_task((UnkObj_A *)p, 0, 0x1C, 4);
        } else {
            func_09A67778_game_task((UnkObj_A *)p, 1, 8, 4);
        }
        return;
    }
    if ((bool)(U32(p, 0x111C) & 8) == 0) {
        if (arg1 == 0) {
            if (guard(p) != 0) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 5, 4);
                return;
            }
        } else {
            if (guard_hit(p) != 0) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 5, 4);
                return;
            }
        }
    }
    if (in_air(p)) {
        func_09A67778_game_task((UnkObj_A *)p, 1, 7, 4);
        return;
    }
    mode = S32(p, 0x1120);
    if (mode == 1 && U8(p, 0x564) == 0 && !in_air(p)) {
        func_09BB6C40_game_task(p);
        func_09A67778_game_task((UnkObj_A *)p, 1, 3, 4);
        return;
    }
    if (mode == 3 && item(U16(p, 0x686)) != 0x80 && U8(p, 0x5F6) == 0xFF) {
        func_09A67778_game_task((UnkObj_A *)p, 1, 0x11, 4);
        return;
    }
    if (S32(p, 0x1124) == 2) {
        func_09A67778_game_task((UnkObj_A *)p, 1, 0xB, 5);
    }
}

}
