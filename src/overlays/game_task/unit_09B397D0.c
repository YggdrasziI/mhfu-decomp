/* unit_09B397D0: 0x09B397D0-0x09B39A78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B397D0_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#pragma optimize_for_size off

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern char *D_09C18FD0_game_task;
extern char *D_089CBBE4;

extern u8 func_09B31D38_game_task(char *p);
extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern s32 func_09B44A38_game_task(char *);
extern void func_09B653C8_game_task(char *, char *, s32);
extern void func_08865F24(char *, Vec *, s32);
extern void func_09B63C58_game_task(char *, char *, Vec *, s32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09B65030_game_task(char *, char *);
extern s32 func_08865BAC(char *);
extern void func_09C7F420(Vec *, u16, s32, s32, f32);

void func_09B397D0_game_task(char *p, u8 mode) {
    Vec v;

    if (func_09B31D38_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x2B, 0, 0);
        if (mode == 0) {
            *(s32 *)(p + 0x414) = 3;
        } else {
            *(s32 *)(p + 0x414) = 1;
        }
        break;
    case 1:
        if ((u8)func_08864348(16.0f, p + 0x80, 0)) {
            if (*(u8 *)(p + 0x1D6) == 0) {
                (*(u8 *)(p + 0x1D6))++;
                if ((u8)func_09B44A38_game_task(p) == 1) {
                    func_09B653C8_game_task(D_09C18FD0_game_task, p, 0x31);
                } else {
                    func_09B653C8_game_task(D_09C18FD0_game_task, p, 0x24);
                }
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                (*(u8 *)(p + 0x1D5))++;
                *(u8 *)(p + 0x1D6) = 0;
                func_09AC5228_game_task(p, 0x2C, 0, 0);
            }
        }
        break;
    case 2:
        if ((u8)func_08864348(26.0f, p + 0x80, 0)) {
            if (*(u8 *)(p + 0x1D6) == 0) {
                (*(u8 *)(p + 0x1D6))++;
                func_08865F24(p, &v, 0xD);
                v.y = *(f32 *)(p + 0x2CC);
                if ((u8)func_09B44A38_game_task(p) == 1) {
                    func_09B63C58_game_task(D_09C18FD0_game_task, p, &v, 0x14);
                } else {
                    func_09B63C58_game_task(D_09C18FD0_game_task, p, &v, 0xF);
                }
                func_08812F90(D_089CBBE4, 5, p);
                func_09B65030_game_task(D_09C18FD0_game_task, p);
                if ((u8)func_08865BAC(p)) {
                    func_09C7F420(&v, *(u16 *)(p + 0x1F4), 10, 0, 0.4f * *(f32 *)(p + 0x220));
                }
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
