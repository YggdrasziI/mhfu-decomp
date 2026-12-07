/* unit_09ACC558: 0x09ACC558-0x09ACC640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC558_game_task.
 */

/* func_09ACC558_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Rec {
    char pad0[0x124];
    char pad124[8];
    s16 add;
    char pad12E[0x1D0 - 0x12E];
} Rec;

extern Rec D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(void);

void func_09ACC558_game_task(char *p)
{
    char *e = (char *)&D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)] + 0x124;

    *(u8 *)(p + 0x3CF) = 0;
    *(u8 *)(p + 0x522) &= 0xFC;
    *(u8 *)(p + 0x523) = 0;
    *(u8 *)(p + 0x54A) = 0;
    if (*(u8 *)(p + 0x521) & 2) {
        if (func_09AD8338_game_task() == 1) {
            if (*(u8 *)(p + 0x524) < 6) {
                *(u8 *)(p + 0x524) += 1;
                *(s16 *)(p + 0x444) += *(s16 *)(e + 8);
            }
        } else {
            if (*(u8 *)(p + 0x524) < 4) {
                *(u8 *)(p + 0x524) += 1;
                *(s16 *)(p + 0x444) += *(s16 *)(e + 8);
            }
        }
    }
    *(u8 *)(p + 0x521) = 0;
    *(s16 *)(p + 0x77C) = 0;
}
