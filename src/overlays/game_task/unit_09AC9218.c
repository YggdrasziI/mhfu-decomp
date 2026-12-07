/* unit_09AC9218: 0x09AC9218-0x09AC92B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9218_game_task.
 */

/* func_09AC9218_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Ent {
    s32 a, b;
    f32 v;
    s32 c;
} Ent;

typedef struct Rec {
    s8 k;
    char pad[0x1CF];
} Rec;

extern Rec D_09BB8AFF_game_task[];
extern Ent **D_09BC7E80_game_task[];
extern char *D_08A62C7C;
extern char *D_09BC2CAC_game_task;

f32 func_09AC9218_game_task(char *p) {
    u8 k = *(u8 *)(p + 0x1E8);
    Ent *e = D_09BC7E80_game_task[D_09BB8AFF_game_task[k].k][*(s8 *)(D_08A62C7C + 0x116)];

    e += *(s8 *)(p + 0x4BC);
    if ((s32)(k == 0x59) == 1) {
        return e->v * *(f32 *)(D_09BC2CAC_game_task + 0x48);
    }
    return e->v;
}
