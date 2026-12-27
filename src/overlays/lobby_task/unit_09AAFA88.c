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

extern void func_088D64E0(Unk088CE05C *, s32);
extern void func_09AB20D8_lobby_task(Unk088CE05C *, unsigned short);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AAFA88_lobby_task(Unk088CE05C *p, Vec *v, s32 a2) {
    vec_copy(v, (Vec *)&p->unk650);
    p->unk320 = a2;
    func_088D64E0(p, 0x14);
    func_09AB20D8_lobby_task(p, 0);
    p->unk410 |= 4;
}
