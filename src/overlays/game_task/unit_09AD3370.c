/* unit_09AD3370: 0x09AD3370-0x09AD3458, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3370_game_task.
 */

/* func_09AD3370_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Entry {
    u8 pad0[0xC];
    s32 wC;
    s32 w10;
    u8 pad14[0x4];
} Entry;

typedef struct Flag {
    u8 b0;
    u8 pad1[0x7];
} Flag;

extern s8 D_09BB8AFE_game_task[];
extern s8 D_09BB8B02_game_task[];
extern Entry D_09BC7F20_game_task[];
extern Flag D_09BCCA8A_game_task[];

void func_09AD3370_game_task(char *p) {
    Entry *e = &D_09BC7F20_game_task[D_09BB8AFE_game_task[*(u8 *)(p + 0x1E8) * 0x1D0]];
    s32 d;

    if (*(u8 *)(p + 0x4B9) == 0) {
        d = e->wC;
    } else {
        d = e->w10;
    }
    *(s32 *)(p + 0x498) -= d;
    if (D_09BCCA8A_game_task[D_09BB8B02_game_task[*(u8 *)(p + 0x1E8) * 0x1D0]].b0 != 0) {
        if (*(s32 *)(p + 0x498) < 0) {
            *(s32 *)(p + 0x498) = 0;
        }
        switch (*(u8 *)(p + 0x52B)) {
        case 0:
            if (*(s32 *)(p + 0x498) == 0) {
                *(u8 *)(p + 0x549) = 1;
                *(u8 *)(p + 0x52B) = 1;
            }
            break;
        }
    }
}
