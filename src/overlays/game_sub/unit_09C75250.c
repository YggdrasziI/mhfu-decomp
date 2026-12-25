/* func_09C75250_game_sub: destructor shape (store the vtable D_089BDDA0,
 * release +0x220 through D_09C121B0 when the byte at 0x24 is 5, run the
 * base destructor func_09C56E20_game_sub, then func_09C56ED0_game_sub
 * when the flags are positive). */
#include "unk_monsters.h"

typedef signed short s16;
typedef unsigned char u8;

extern void func_09AB3B48(Unk09C121B0 *t, void *p);
extern void *func_09C56E20_game_sub(void *self, s16 flags);
extern void func_09C56ED0_game_sub(void *p);
extern Unk09C121B0 *D_09C121B0;
extern char D_089BDDA0[];

void *func_09C75250_game_sub(char *self, s16 flags) {
    if (self != 0) {
        *(void **)self = D_089BDDA0;
        if (*(u8 *)(self + 0x24) == 5) {
            func_09AB3B48(D_09C121B0, self + 0x220);
        }
        func_09C56E20_game_sub(self, 0);
        if (flags > 0) {
            func_09C56ED0_game_sub(self);
        }
    }
    return self;
}
