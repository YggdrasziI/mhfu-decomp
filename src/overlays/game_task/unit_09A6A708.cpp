/* unit_09A6A708: 0x09A6A708-0x09A6A768, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A708_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern "C" Unk089CC438 *D_089CC438;
extern "C" u8 func_088DA150(char *, s16);

static inline bool is_cur(UnkObj_A *p) {
    return p->unk1E6 == D_089CC438->unk28;
}

extern "C" u8 func_09A6A708_game_task(UnkObj_A *p) {
    if (is_cur(p) == 0) {
        return 0;
    }
    if (*(s16 *)((char *)p + 0x622) > 0) {
        return 1;
    }
    return (u8)func_088DA150((char *)p, 5) == 1;
}
