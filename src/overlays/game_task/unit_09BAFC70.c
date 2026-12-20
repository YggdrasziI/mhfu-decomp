/* unit_09BAFC70: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAFC70_game_task.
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
extern void func_09C557E8(char *);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_09B62E48_game_task(char *, char *, s32, s32);
extern void func_09BB02C0_game_task(char *, s32);

void func_09BAFC70_game_task(char *p, s32 kind) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D6) = 0;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_09C557E8(p);
        switch (kind) {
        case 0:
            *(u8 *)(p + 0x1D5) = 2;
            func_088D5C74(p, 0x585, 2, 0);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x5F, 0);
            break;
        case 1:
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 0x586, 2, 0);
            break;
        case 2:
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 0x587, 2, 0);
            break;
        }
        *(u32 *)(p + 0x410) |= 8;
        break;
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 0x585, 0, 0x1A);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x5F, 0);
        }
        break;
    case 2:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1 && (u8)func_08864408(66.0f, p + 0x80, 0)) {
            func_09BB02C0_game_task(p, 5);
        }
        break;
    }
}
