/* unit_09AD9470: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9470_game_task.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_09A4F0C4;

extern char *func_088DCEBC(s32, s32);
extern void func_08865C2C(char *, Vec *, u16, Vec *);
extern void func_09AB9FC8_game_task(char *, u8, Vec *, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);

void func_09AD9470_game_task(char *self) {
    Vec pos;
    Vec dir;
    char *obj;

    if (*(u8 *)(self + 0x542) != 0xFF) {
        obj = func_088DCEBC(D_09A4F0C4, *(u8 *)(self + 0x542));
        if (obj != 0) {
            func_09AB9FC8_game_task(self, *(u8 *)(self + 0x542), &pos, 0);
            func_08865C2C(self, &dir, *(u16 *)(obj + 0x29A), &pos);
            *(u16 *)(self + 0x76A) = func_09AC8AF0_game_task(self, (Vec *)(self + 0x260), &dir);
            *(u16 *)(self + 0x76A) = *(u16 *)(self + 0x76A) - *(s32 *)(self + 0x1F4);
        }
    }
}
