/* unit_09AC9180: 0x09AC9180-0x09AC9218, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9180_game_task.
 */

/* func_09AC9180_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Ent {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
} Ent;

extern "C" s8 D_09BB8AFF_game_task[];
extern "C" Ent **D_09BC7E80_game_task[];
extern "C" char *D_08A62C7C;
extern "C" char *D_09BC2CAC_game_task;

extern "C" f32 func_09AC9180_game_task(char *p) {
    u8 id = *(u8 *)(p + 0x1E8);
    s8 i = *(s8 *)(p + 0x4BC);
    bool f = id == 0x59;
    Ent *q;

    q = D_09BC7E80_game_task[D_09BB8AFF_game_task[id * 0x1D0]][*(s8 *)(D_08A62C7C + 0x116)];
    q += i;
    if (f == 1) {
        return q->f4 * *(f32 *)(D_09BC2CAC_game_task + 0x44);
    }
    return q->f4;
}
