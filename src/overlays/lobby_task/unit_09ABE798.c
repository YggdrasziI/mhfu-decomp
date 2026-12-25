/* unit_09ABE798: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE798_lobby_task.
 */
#include "unk_village.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09CFB898 *D_09CFB898;
extern Unk09CFBBC8 *D_09CFBBC8;
extern s32 func_09C1B600(Unk09CFB898 *);
extern s32 func_09C1C108(Unk09CFB898 *);
extern u8 func_09C275C8(Unk09CFBBC8 *);

s32 func_09ABE798_lobby_task(char *o, s32 id) {
    if ((u8)func_09C275C8(D_09CFBBC8) > 1 && *(u8 *)(o + 0x1E8) == 3 && (*(u8 *)(o + 0x485) & 2)) {
        switch (*(u16 *)(o + 0x324)) {
        case 0x44C:
        case 0x44D:
        case 0x44E:
        case 0x44F:
        case 0x451:
            switch (id) {
            case 0x46:
                id = 0x82;
                break;
            case 0x47:
                id = 0x83;
                break;
            case 0x4C:
                id = 0x84;
                break;
            }
            break;
        }
    }
    if (func_09C1B600(D_09CFB898) >= 2 && (func_09C1C108(D_09CFB898) == 1 || func_09C1C108(D_09CFB898) == 3)) {
        if (*(u16 *)(o + 0x324) == 0x442 || *(u16 *)(o + 0x324) == 0x443) {
            if (id == 0x4B) {
                id = 0x85;
            }
            if (id == 0x43) {
                id = 0x86;
            }
        }
    }
    return id;
}
