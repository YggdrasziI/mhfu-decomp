/* unit_09B8B668: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8B668_game_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern Vec D_09C05170_game_task[];
extern Vec D_09C051A0_game_task[];
extern Vec D_09C051C0_game_task[];
extern u16 D_09C051F0_game_task[];
extern u16 D_09C051F8_game_task[];
extern u16 D_09C05200_game_task[];

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09B8B668_game_task(Vec *p, Vec *dst, u16 *ang) {
    s16 i;

    switch (cur_id((char *)D_089CC438)) {
    case 0xB:
        if (p->x > 12000.0f && p->x < 16000.0f && p->z > 20500.0f && p->z < 23000.0f) {
            i = 0;
        } else if (p->x > 12000.0f && p->x < 16000.0f && p->z > 26000.0f && p->z < 29000.0f) {
            i = 1;
        } else if (p->x > 16500.0f && p->x < 19000.0f && p->z > 28000.0f && p->z < 32000.0f) {
            i = 2;
        } else {
            return 0;
        }
        vec_copy(&D_09C05170_game_task[i], dst);
        *ang = D_09C051F0_game_task[i];
        return 1;
    case 0x1C:
        if (p->x > 14000.0f && p->x < 17000.0f && p->z > 18000.0f && p->z < 25000.0f) {
            i = 0;
        } else if (p->x > 17000.0f && p->x < 20000.0f && p->z > 22000.0f && p->z < 29000.0f) {
            i = 1;
        } else {
            return 0;
        }
        vec_copy(&D_09C051A0_game_task[i], dst);
        *ang = D_09C051F8_game_task[i];
        return 1;
    case 0x1E:
        if (p->x > 9000.0f && p->x < 13000.0f && p->z > 21000.0f && p->z < 26000.0f) {
            i = 0;
        } else if (p->x > 14000.0f && p->x < 18000.0f && p->z > 21000.0f && p->z < 26000.0f) {
            i = 1;
        } else if (p->x > 20000.0f && p->x < 25000.0f && p->z > 20000.0f && p->z < 25000.0f) {
            i = 2;
        } else {
            return 0;
        }
        vec_copy(&D_09C051C0_game_task[i], dst);
        *ang = D_09C05200_game_task[i];
        return 1;
    }
    return 0;
}
