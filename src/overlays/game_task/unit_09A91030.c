/* unit_09A91030: 0x09A91030-0x09A911F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91030_game_task.
 */

/* func_09A91030_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct {
    s16 type;
    s16 h2;
    char pad_4[0x18];
    s32 rot;
    f32 x, y, z;
    s16 h2C;
    s16 pad_2E;
    s16 h30;
    s16 h32;
    char pad_34[0x8];
} Param;

extern char *D_09A4F0D0;
extern char *D_09C121B0_game_task;
extern char *D_089CC438;
extern char *D_089CBBE4;

extern s32 func_088DDF94(char *, s32);
extern char *func_09AB2958_game_task(char *, Param *);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08813CF8(char *);
extern void func_08865F24(char *, char *, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09A91030_game_task(char *p) {
    s16 r;
    char *c;
    Param prm;

    *(s16 *)(p + 0x2BA) = 10;
    *(s16 *)(p + 0x35E) = 10;
    *(u8 *)(p + 0x276) = 10;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x1D6) = 0;
        r = -1;
        if (func_088DDF94(D_09A4F0D0, 0x12) != 0) {
            prm.type = 0x12;
            prm.h2 = 0;
            prm.x = *(f32 *)(p + 0x200);
            prm.y = *(f32 *)(p + 0x204);
            prm.z = *(f32 *)(p + 0x208);
            prm.rot = *(s32 *)(p + 0x1F4);
            prm.h32 = 100;
            prm.h2C = r;
            prm.h30 = 100;
            c = func_09AB2958_game_task(D_09C121B0_game_task, &prm);
            if (c != 0) {
                *(s32 *)(c + 0x7B4) = *(u16 *)(p + 0x1E6);
                *(s16 *)(c + 0x4AE) = 0xFF;
                *(char **)(p + 0x560) = c;
                r = *(u8 *)(c + 0x1E8);
            }
        }
        if (r != 0x12) {
            func_09A677F8_game_task(p, 0, 4, 0);
            return;
        }
        *(u8 *)(p + 0x1D7) = 0;
        func_088D5C74(p, 0xDD, 0, 0);
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            func_08813CF8(D_089CBBE4);
        }
        break;
    case 1:
    default:
        c = *(char **)(p + 0x560);
        if (c == 0) {
            func_09A677F8_game_task(p, 0, 4, 0);
            break;
        }
        func_08865F24(c, p + 0x200, 0x1D);
        if (*(u16 *)(c + 0x324) == 0x3EB) {
            func_09A67778_game_task(p, 4, 1, 2);
        }
        {
            s32 t = *(s32 *)(c + 0x1F4);
            *(s32 *)(p + 0x1F4) = t;
            *(s16 *)(p + 0x320) = t;
        }
        break;
    }
}
