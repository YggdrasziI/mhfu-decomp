/* unit_09A87118: 0x09A87118-0x09A871E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87118_game_task.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned long long u64;

extern "C" s32 func_08864348(char *, s32, float);
extern "C" void func_09C60CA0(char *, s32, s32, s32, s32, float);

extern "C" void func_09A87118_game_task(char *p) {
    if (*(u8 *)(p + 0x15D0) == 1 && *(u16 *)(p + 0x324) == 0x44C && func_08864348(p + 0x80, 0, 15.0f) != 0) {
        *(u8 *)(p + 0x15CB) = 0;
        *(u8 *)(p + 0x15D0) = 0;
        if ((bool)(*(u64 *)(p + 0x11E0) & 0x80000000LL) == 1 && *(s8 *)(p + 0x15CD) < 8) {
            func_09C60CA0(p, 0, 2, 0xA, 0, 4.0f);
            (*(s8 *)(p + 0x15CD))++;
        }
    }
}
