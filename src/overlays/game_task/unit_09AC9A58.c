/* unit_09AC9A58: 0x09AC9A58-0x09AC9A90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9A58_game_task.
 */

/* func_09AC9A58_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Rec {
    u8 pad0[0x12A];
    s16 h12A;
    u8 pad12C[0x1D0 - 0x12C];
} Rec;

extern Rec D_09BB89B0_game_task[];

void func_09AC9A58_game_task(char *p)
{
    Rec *r = &D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)];
    *(s32 *)(p + 0x414) = r->h12A;
    *(u8 *)(p + 0x4B5) = 0;
}
