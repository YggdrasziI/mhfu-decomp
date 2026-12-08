/* unit_09AD9B50: 0x09AD9B50-0x09AD9CD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9B50_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_09A4F0C4;

extern char *func_088DCEBC(s32, u8);
extern void func_09AB9FC8_game_task(char *self, u8 id, Vec *out, s32 flag);
extern void func_08865C2C(char *self, Vec *out, u16 idx, Vec *base);
extern u16 func_09AC8AF0_game_task(char *self, Vec *a, Vec *b);

s32 func_09AD9B50_game_task(char *self, u16 step, u8 flags) {
    Vec src;
    Vec dst;
    char *obj;
    u16 ang;
    u16 d;
    s32 cur;
    s32 ret;

    ret = 0;
    if (flags & 1) {
        if (*(u16 *)(self + 0x50A) == 0) {
            return 1;
        }
    }
    if (flags & 2) {
        if (*(u8 *)(self + 0x542) == 0xFF) {
            return 1;
        }
        obj = func_088DCEBC(D_09A4F0C4, *(u8 *)(self + 0x542));
        if (obj == 0) {
            return 1;
        }
        func_09AB9FC8_game_task(self, *(u8 *)(self + 0x542), &src, 0);
        func_08865C2C(self, &dst, *(u16 *)(obj + 0x29A), &src);
        ang = func_09AC8AF0_game_task(self, (Vec *)(self + 0x260), &dst);
    } else {
        ang = func_09AC8AF0_game_task(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
    }
    if (flags & 4) {
        ang += 0x8000;
    }
    cur = *(s32 *)(self + 0x1F4);
    d = ang - cur;
    if (d <= 0x8000) {
        if (d < step) {
            *(s32 *)(self + 0x1F4) = cur + d;
            ret = 1;
        } else {
            *(s32 *)(self + 0x1F4) = cur + step;
        }
    } else {
        if (d > 0x10000 - step) {
            *(s32 *)(self + 0x1F4) = cur + d;
            ret = 1;
        } else {
            *(s32 *)(self + 0x1F4) = cur - step;
        }
    }
    *(s32 *)(self + 0x1F4) = *(u16 *)(self + 0x1F4);
    return ret;
}
