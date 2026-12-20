/* unit_09ABD480: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD480_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD480_lobby_task(char *self, s32 arg1) {
    s32 t = *(s16 *)(self + 0x334);
    s32 a = *(s16 *)(self + 0x32C);

    *(s32 *)(self + 0x3F4) = 0;
    if (t < 0) {
        t = (s16)-t;
    }
    *(s32 *)(self + 0x3F4) += (s16)a - (s16)t;
    if (arg1 != 0) {
        if (t != 0) {
            t = (s16)(t - 1);
        }
        *(u8 *)(self + 0x426) += (u8)((s16)t - (s16)a);
    }
}
