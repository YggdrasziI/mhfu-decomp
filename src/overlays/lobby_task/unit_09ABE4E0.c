/* unit_09ABE4E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE4E0_lobby_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern char *D_089CC438;

void func_09ABE4E0_lobby_task(char *o, s32 slot) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (*(s8 *)(D_089CC438 + i * 0x70 + 0x69BEC) != 0 && i != slot &&
            *(u8 *)(D_089CC438 + i + 0x6A19D) == *(u8 *)(D_089CC438 + slot + 0x6A19D)) {
            *(u8 *)(o + 0x485) |= 2;
            break;
        }
    }
}
