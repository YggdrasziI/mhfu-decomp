/* unit_09AB5558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB5558_lobby_task.
 */
/* Material colour of a model part, as in func_088CEAB8 (src/unit_088CE75C.cpp). */

#include "unk_model.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mat {
    u8 unk0[16];
} Mat;

typedef struct Col {
    u8 r, g, b, a;
} Col;
typedef union Cu {
    s32 w;
    u8 c[4];
} Cu;

typedef struct Part {
    char *unk0;
    s32 unk4;
    Mat *unk8;
} Part;

extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

static inline Part *cur_part(char *o) {
    if (*(u8 *)(o + 0x10F1) < 5) {
        return (Part *)(o + 0x50);
    } else {
        return (Part *)(o + 0xF60);
    }
}

void func_09AB5558_lobby_task(char *arg0, Cu arg1) {
    Part *part;
    u8 *ids;
    Mat *m;

    *(s32 *)(arg0 + 0x4E4) = arg1.w;
    part = cur_part(arg0);
    ids = func_08862768((UnkObj_A_50_0 *)part->unk0, 0, 0);
    m = &part->unk8[ids[0]];
    m->unk0[0] = 0.65f * (f32)(u32)*(u8 *)(arg0 + 0x4E4);
    m->unk0[1] = 0.65f * (f32)(u32)*(u8 *)(arg0 + 0x4E5);
    m->unk0[2] = 0.65f * (f32)(u32)*(u8 *)(arg0 + 0x4E6);
    m->unk0[4] = *(u8 *)(arg0 + 0x4E4) >> 1;
    m->unk0[5] = *(u8 *)(arg0 + 0x4E5) >> 1;
    m->unk0[6] = *(u8 *)(arg0 + 0x4E6) >> 1;
}
