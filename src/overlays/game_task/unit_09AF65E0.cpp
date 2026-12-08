/* unit_09AF65E0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF65E0_game_task.
 */

/* func_09AF65E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" char *D_09C18FD0_game_task;
extern "C" s32 D_09A4F0C4;
extern "C" void func_09AC5228_game_task(char *, s32, s32, s32);
extern "C" u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern "C" s32 func_09B63140_game_task(char *, char *, s32);
extern "C" char *func_088DCEBC(s32, s32);
extern "C" s32 func_09AF4340_game_task(char *, char *, char *);
extern "C" void func_09AD0F70_game_task(char *, u8, u8);
extern "C" void func_09AF4090_game_task(char *);
extern "C" void func_09AF4288_game_task(char *);

extern "C" void func_09AF65E0_game_task(char *p) {
    char *q;
    char *e;
    s32 diff;
    s32 abs;
    s32 step;
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    q = p + 0x790;
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        func_09AC5228_game_task(p, 0xF, 0, 0);
        *(u8 *)(p + 0x3F8) = 0;
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (*(u8 *)(p + 0x299) == 3) {
            *(s32 *)(p + 0x414) = 0x78;
            *(s32 *)q = func_09B63140_game_task(D_09C18FD0_game_task, p, 7);
            *(s32 *)(p + 0x4B0) = 0x3F99999A;
        } else {
            *(s32 *)(p + 0x414) = 0x3C;
            *(s32 *)q = func_09B63140_game_task(D_09C18FD0_game_task, p, 2);
            *(f32 *)(p + 0x4B0) = 1.0f;
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x3F8) != 0) {
            e = *(char **)(p + 0x2E8);
            if (e != 0 && *(u16 *)(e + 0x1E6) < 4 &&
                e == func_088DCEBC(D_09A4F0C4, *(u16 *)(e + 0x1E6)) &&
                *(u8 *)(*(char **)(p + 0x2EC) + 0xC) == 2 &&
                (bool)(*(s32 *)(e + 4) & 1) != 0) {
                func_09AF4340_game_task(p, e, q);
                func_09AD0F70_game_task(p, 1, 0x90);
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228_game_task(p, 0x17, 0, 0);
                break;
            }
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 3, 0, 0);
            break;
        }
        if (*(u8 *)(p + 0x299) == 3) {
            *(s32 *)(p + 0x464) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        }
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
        func_09AF4090_game_task(p);
        break;
    case 2:
        if (!((bool)(*(u16 *)(p + 0xBC) & 1) != 0)) {
            func_09AF4288_game_task(p);
        }
        break;
    }
}
