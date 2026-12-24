/* unit_09BB67C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB67C8_game_task.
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

extern Unk089CC438 *D_089CC438;
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09A8B478_game_task(char *);
extern void func_09BB6C40_game_task(char *);

static inline u8 in_air(Unk09A652A0 *p) {
    return (p->unk614 & 0x1000) != 0;
}

static inline u16 item(s32 i) {
    return *(u16 *)((char *)(i * 4) + (s32)D_089CC438 + 0x6AEA6);
}

void func_09BB67C8_game_task(Unk09A652A0 *p, s32 kind) {
    s32 mode;

    if (func_09AA5EB0_game_task((UnkObj_A *)p) != 0) {
        if (kind == 0) {
            if (func_08865CB8((UnkObj_A *)p, 1, 6) == 0) {
                func_09A8B478_game_task((char *)p);
                func_09A67778_game_task((UnkObj_A *)p, 1, 6, 0);
            } else {
                func_09A8B478_game_task((char *)p);
            }
        } else if (kind == 1) {
            func_09A67778_game_task((UnkObj_A *)p, 0, 0x74, 0);
        }
    }
    if (p->unk55A >= 0x4B &&
        ((p->unk484 & 0x4000) || ((p->unk484 & 0x8000) && (U32((char *)p, 0x480) & 0x1000)))) {
        if (U32((char *)p, 0x480) & 0xF00000) {
            func_09A67778_game_task((UnkObj_A *)p, 0, 0x1C, 4);
        } else {
            func_09A67778_game_task((UnkObj_A *)p, 1, 8, 4);
        }
        return;
    }
    if (kind != 0) {
        mode = p->unk1120;
        if (mode == 1 && p->unk564 == 0 && !in_air(p)) {
            func_09BB6C40_game_task((char *)p);
            func_09A67778_game_task((UnkObj_A *)p, 1, 3, 4);
            return;
        }
        if (mode == 3 && item(U16((char *)p, 0x686)) != 0x80 && p->unk5F6 == 0xFF) {
            func_09A67778_game_task((UnkObj_A *)p, 1, 0x11, 4);
            return;
        }
        if (p->unk1124 == 2) {
            func_09A67778_game_task((UnkObj_A *)p, 1, 1, 5);
        }
    }
}
