/* unit_09B71FD0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B71FD0_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Row {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    s16 h4;
    u16 h6;
    char pad8[0x1A];
    u8 b22;
    u8 b23;
} Row;

extern Row D_09BFE6E0_game_task[];
extern u16 D_09BFED40_game_task[];
extern Unk089CC438 *D_089CC438;
extern void func_09C859A8(Vec *, s32 *, Vec *, s32, s32);
extern void func_09B72898_game_task(char *);
extern void func_09B72960_game_task(char *);

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09B71FD0_game_task(char *o) {
    char *e = o + 0xF0;
    Row *row = &D_09BFE6E0_game_task[*(u8 *)(o + 0xD)];

    switch (*(u8 *)(e + 0x26)) {
    case 0:
        if (*(s16 *)(o + 0xC2) > D_09BFED40_game_task[row->b3] || *(u8 *)(o + 0x8A) > 0) {
            *(u8 *)(e + 0x26) += 1;
            if (*(u8 *)(o + 0xE0) == 0 && *(u16 *)(o + 0x18) == cur_id((char *)D_089CC438)) {
                func_09C859A8((Vec *)(o + 0x40), (s32 *)(o + 0x90), (Vec *)(o + 0x50), 4, 0);
            }
        }
        break;
    case 1:
        *(u8 *)(e + 0x26) += 1;
        break;
    }
    if (row->h6 != 0) {
        switch (*(u8 *)(e + 0x27)) {
        case 0:
            *(u8 *)(e + 0x27) += 1;
            func_09B72898_game_task(o);
            break;
        case 1:
            if (row->b22 == 8 || row->b22 == 6) {
                if ((*(u8 *)(o + 0x8A) < row->b23) == 0) {
                    *(u8 *)(e + 0x27) += 1;
                } else {
                    func_09B72960_game_task(o);
                }
            } else {
                if (*(u8 *)(o + 0x8A) > 0) {
                    *(u8 *)(e + 0x27) += 1;
                } else {
                    func_09B72960_game_task(o);
                }
            }
            break;
        }
    }
}
