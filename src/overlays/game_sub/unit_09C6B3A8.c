/* unit_09C6B3A8: 0x09C6B3A8-0x09C6B45C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B3A8_game_sub.
 */
#include "unk_monsters.h"
#include "unk_game.h"

/* func_09C6B3A8_game_sub: destructor shape (store the vtable D_089BDD50;
 * type byte 0x24: 3 -> decrement a counter in the game state when the
 * byte 0x40 matches, 1 -> release the entry at 0x1E0 in D_09C121B0;
 * then the base destructor func_09C56E20_game_sub and
 * func_09C56ED0_game_sub when the flags are positive). */
typedef signed short s16;
typedef unsigned char u8;

extern void *func_09C56E20_game_sub(void *self, s16 flags);
extern void func_09C56ED0_game_sub(void *p);
extern void func_09AB3B08(Unk09C121B0 *tbl, char *e);
extern char D_089BDD50[];
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;

void *func_09C6B3A8_game_sub(char *self, s16 flags) {
    if (self != 0) {
        *(char **)self = D_089BDD50;
        switch (*(u8 *)(self + 0x24)) {
        case 1:
            func_09AB3B08(D_09C121B0, self + 0x1E0);
            break;
        case 3:
            if (*(u8 *)(self + 0x40) == D_089CC438->unk28) {
                D_089CC438->unk38D -= 1;
            }
            break;
        }
        func_09C56E20_game_sub(self, 0);
        if (flags > 0) {
            func_09C56ED0_game_sub(self);
        }
    }
    return self;
}
