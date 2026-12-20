/* unit_09BAF3F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAF3F0_game_task.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_089CC438;
extern char *D_09C18FD0_game_task;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern s32 func_08864408(f32, char *, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_09B62E48_game_task(char *, char *, s32, s32);
extern s32 func_09BB0A10_game_task(char *);
extern void func_09BB02C0_game_task(char *, s32);

static inline u8 pressed(char *p) {
    u32 w = *(u32 *)(p + 0x484);

    if ((s32)((*(u32 *)(p + 0x410) & 8) != 0) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) && !(u8)func_08864408(hi, p + 0x80, 0)) {
        return 1;
    }
    return 0;
}

void func_09BAF3F0_game_task(char *p, s32 kind) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x1D7) = 0;
        func_088D5C74(p, 0x588, 4, 0);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        *(u16 *)(p + 0x468) = 0x1E;
        break;
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 0x57C, 0, 0xC);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x54, 0);
        }
        break;
    case 2:
    default:
        if ((u8)func_09BB0A10_game_task(p) == 1) {
            break;
        }
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 6, 0);
        } else if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            if (kind == 0) {
                if ((u8)in_frames(p, 32.0f, 70.0f)) {
                    if (*(u8 *)(p + 0x1D6) == 0 && pressed(p)) {
                        *(u8 *)(p + 0x1D6) = 1;
                    }
                }
                if ((u8)in_frames(p, 32.0f, 70.0f)) {
                    if (*(u8 *)(p + 0x1D6) != 0) {
                        func_09A67778_game_task(p, 1, 0x27, 4);
                    } else {
                        func_09BB02C0_game_task(p, 3);
                    }
                }
            } else if ((u8)in_frames(p, 32.0f, 52.0f)) {
                func_09BB02C0_game_task(p, 6);
            }
        }
        break;
    }
}
