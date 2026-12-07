/* unit_09AD2B18: 0x09AD2B18-0x09AD2CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2B18_game_task.
 */

/* func_09AD2B18_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

typedef struct Entry {
    char *table;
    char pad[0x1CC];
} Entry;

extern s32 D_09A4F0C4;
extern Entry D_09BB8B60_game_task[];

extern char *func_088DCEBC(s32, u8);
extern u8 func_088D6A1C(char *, s32);
extern u8 func_088D27F4(char *);
extern u8 func_09AD2CF0_game_task(char *, s32);

char *func_09AD2B18_game_task(char *self, u8 kind, s32 id) {
    char *obj;
    char *table;

    obj = func_088DCEBC(D_09A4F0C4, id);
    table = D_09BB8B60_game_task[*(u8 *)(self + 0x1E8)].table;
    switch (kind) {
    case 1:
        if (func_088D6A1C(obj, 0x10) == 1) {
            kind += 8;
        } else if (*(u8 *)(obj + 0x1E8) == 0xC && *(u8 *)(self + 0x1E8) == 0x4F) {
            kind += 8;
        } else if (func_088D27F4(obj) == 1) {
            kind = 0x12;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        if (func_088D6A1C(obj, 0x10) == 1) {
            kind += 7;
        } else if (*(u8 *)(obj + 0x1E8) == 0xC && *(u8 *)(self + 0x1E8) == 0x4F) {
            kind += 7;
        } else if (func_088D6A1C(obj, 0xF) == 1 && func_09AD2CF0_game_task(self, id) == 0) {
            kind += 0xB;
        }
        break;
    }
    return table + kind * 8;
}
