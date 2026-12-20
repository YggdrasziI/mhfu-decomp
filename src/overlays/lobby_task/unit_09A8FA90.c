/* unit_09A8FA90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FA90_lobby_task.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern char *D_08A62C60;
extern void func_08868C04(char *, s32, s32, s32, s32, s32, s32);

/* On-screen keyboard (step at +0x1): returns 2 while busy, then 3 when the result at +0x6C is 1, else 0. */
s32 func_09A8FA90_lobby_task(char *arg0, char *arg1) {
    switch (*(s8 *)(arg0 + 0x1)) {
    case 0:
        func_08868C04(D_08A62C60, 2, 0, 0, (s32)arg1, 9, 1);
        *(s8 *)(arg0 + 0x1) += 1;
        break;
    case 1:
        if (*(u8 *)(D_08A62C60 + 0x74) == 0) {
            *(s8 *)(arg0 + 0x1) += 1;
        }
        break;
    case 2:
        *(s8 *)(arg0 + 0x1) = 0;
        if (*(s32 *)(D_08A62C60 + 0x6C) == 1) {
            return 3;
        }
        return 0;
    }
    return 2;
}
