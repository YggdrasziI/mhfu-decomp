/* unit_09ABE8F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE8F0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09CFBBC8 *D_09CFBBC8_game_sub;
extern u8 func_09C275C8(Unk09CFBBC8 *);

s32 func_09ABE8F0_lobby_task(Unk089BB034 *o, s32 id) {
    if ((u8)func_09C275C8(D_09CFBBC8_game_sub) > 1 && o->unk1E8 == 3 && (o->unk485 & 2)) {
        switch (o->unk324[0]) {
        case 0x44C:
        case 0x44D:
        case 0x44E:
        case 0x44F:
        case 0x451:
            switch (id) {
            case 0xA:
                id = 0x46;
                break;
            case 0xB:
                id = 0x47;
                break;
            case 0x1D:
                id = 0x48;
                break;
            case 0x1E:
                id = 0x49;
                break;
            case 0x21:
                id = 0x4A;
                break;
            case 0x22:
                id = 0x4B;
                break;
            case 0x25:
                id = 0x4C;
                break;
            case 0x26:
                id = 0x4D;
                break;
            case 0x28:
                id = 0x4E;
                break;
            case 0x29:
                id = 0x4F;
                break;
            }
            break;
        }
    }
    return id;
}
