/* unit_09AAFA88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFA88_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_088D64E0(UnkObj_A *, s32);
extern void func_09AB20D8_lobby_task(char *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AAFA88_lobby_task(UnkObj_A *p, Vec *v, s32 a2) {
    vec_copy(v, (Vec *)((char *)p + 0x650));
    *(u16 *)((char *)p + 0x320) = a2;
    func_088D64E0(p, 0x14);
    func_09AB20D8_lobby_task((char *)p, 0);
    p->unk410 |= 4;
}
