/* unit_09AE9780: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9780_lobby_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 a[6];
    u8 b[6];
    s8 c[6];
} Set;

void func_09AE9780_lobby_task(Set *d, char *o) {
    s32 i;

    for (i = 0; i < 6; i++) {
        d->a[i] = *(u8 *)(o + i + 0x676);
        d->b[i] = *(u8 *)(o + i + 0x634);
        d->c[i] = *(s8 *)(o + i + 0x63A);
    }
}
