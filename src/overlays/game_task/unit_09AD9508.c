/* unit_09AD9508: 0x09AD9508-0x09AD95B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9508_game_task.
 */

/* func_09AD9508_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, u8);
extern void func_09AB9FC8_game_task(char *self, u8 id, Vec *out, s32 flag);
extern void func_08865C2C(char *self, Vec *out, u16 idx, Vec *base);
extern u16 func_09AC8AF0_game_task(char *self, Vec *a, Vec *b);

void func_09AD9508_game_task(char *self) {
    Vec b;
    Vec a;
    char *p;

    *(u8 *)(self + 0x768) = 0;
    if (*(u8 *)(self + 0x542) == 0xFF) {
        *(s32 *)(self + 0x464) = *(u16 *)(self + 0x322);
        return;
    }
    p = func_088DCEBC(D_09A4F0C4, *(u8 *)(self + 0x542));
    if (p == 0) {
        *(u8 *)(self + 0x542) = 0xFF;
        *(s32 *)(self + 0x464) = *(u16 *)(self + 0x322);
        return;
    }
    *(char **)(self + 0x2F4) = p;
    func_09AB9FC8_game_task(self, *(u8 *)(self + 0x542), &b, 0);
    func_08865C2C(self, &a, *(u16 *)(p + 0x29A), &b);
    *(s32 *)(self + 0x464) = func_09AC8AF0_game_task(self, (Vec *)(self + 0x260), &a);
}
