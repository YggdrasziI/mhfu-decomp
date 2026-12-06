/* unit_09A8C2C8: 0x09A8C2C8-0x09A8C4C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C2C8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern s32 func_08864348(char *, s32, f32);
extern u8 func_0884FA5C(char *, s32);
extern void func_088DAA54(char *);
extern void func_09B62E48_game_task(char *, char *, s32, s32);
void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A8C2C8_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        func_088D5C74(obj, 0x274, 6, 0);
        func_08865CEC(obj, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        *(s32 *)(obj + 0x414) = 60;
        return;
    case 1:
    default:
        break;
    }
    if (*(s32 *)(obj + 0x414) > 0) {
        *(s32 *)(obj + 0x414) -= 1;
    }
    if ((u8)func_08864348(obj + 0x80, 0, 48.0f)) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x60, 0);
    }
    if ((u8)func_08864348(obj + 0x80, 0, 68.0f)) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x61, 0);
    }
    if ((u8)func_08864348(obj + 0x80, 0, 168.0f)) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x61, 0);
    }
    if ((u8)func_08864348(obj + 0x80, 0, 190.0f)) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x60, 0);
    }
    if ((s32)(*(u16 *)(obj + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        if (*(s32 *)(obj + 0x414) == 0) {
            if (*(u16 *)(obj + 0x49E) >= 40 || func_0884FA5C(D_089CC438, 1) == 1) {
                func_09A677F8_game_task(obj, 0, 10, 0);
            } else if (*(u8 *)(obj + 0x565)) {
                func_088DAA54(obj);
            }
        }
    }
}
