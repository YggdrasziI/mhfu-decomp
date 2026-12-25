/* unit_09A6AFE0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AFE0_arcade_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CBBE4 *D_089CBBE4;
extern Vec D_09A6E910_arcade_task[];
extern Vec D_09A6E8F0_arcade_task[];
extern f32 D_09A6E930_arcade_task;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088158D8(Unk089CBBE4 *, f32 *, f32 *, f32);

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09A6AFE0_arcade_task(char *arg0, u8 arg1) {
    Vec a;
    Vec b;
    Unk088CE05C *o;

    switch (arg1) {
    case 0:
        o = func_088DCEBC(D_09A4F0C4, 5);
        vec_add((Vec *)&o->unk200, &D_09A6E910_arcade_task[arg1], &b);
        vec_add((Vec *)&o->unk200, &D_09A6E8F0_arcade_task[arg1], &a);
        break;
    case 1:
        o = func_088DCEBC(D_09A4F0C4, 5);
        vec_add((Vec *)&o->unk200, &D_09A6E910_arcade_task[arg1], &b);
        vec_add((Vec *)&o->unk200, &D_09A6E8F0_arcade_task[arg1], &a);
        break;
    default:
        return;
    }
    func_088158D8(D_089CBBE4, (f32 *)&a, (f32 *)&b, D_09A6E930_arcade_task);
}
