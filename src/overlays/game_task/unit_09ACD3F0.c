/* unit_09ACD3F0: 0x09ACD3F0-0x09ACD460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD3F0_game_task.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

/* 0x1D0-byte records indexed by the byte +0x1E8 of the object. */
typedef struct {
    float f0;
    char pad[0x1CC];
} Rec09BB89FC;

extern char *D_089CC438;
extern Rec09BB89FC D_09BB89FC_game_task[];
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);

void func_09ACD3F0_game_task(char *p, s32 a1) {
    if ((*(u16 *)(D_089CC438 + 0x1C) & 0x1F) == 0) {
        func_09C60CA0(p, 5, 0, (u8)a1, 0,
                      *(float *)(p + 0x220) * D_09BB89FC_game_task[*(u8 *)(p + 0x1E8)].f0);
    }
}
