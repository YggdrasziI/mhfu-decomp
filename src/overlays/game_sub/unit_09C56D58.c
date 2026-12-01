/* unit_09C56D58: 0x09C56D58-0x09C56DA8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C56D58_game_sub.
 */

/* func_09C56D58_game_sub: destructor shape (clear D_09D1A080_game_sub, then
 * free this when the flags are positive). */
typedef signed short s16;

extern void func_0890BFA4(void *p);
extern void *D_09D1A080_game_sub;

void *func_09C56D58_game_sub(void *self, s16 flags) {
    if (self != 0) {
        if (self != 0) {
            D_09D1A080_game_sub = 0;
        }
        if (flags > 0) {
            func_0890BFA4(self);
        }
    }
    return self;
}
