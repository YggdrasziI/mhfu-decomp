/* unit_09AF5788: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5788_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);

void func_09AF5788_game_task(char *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        func_09AC5228_game_task(p, 0xB, 0, 0);
        func_08865A64(p, 0x20000);
        break;
    case 1:
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        if (step < 0x800) {
            func_08865A9C(p, 0x20000);
            func_09AF4288_game_task(p);
        }
        break;
    }
}
