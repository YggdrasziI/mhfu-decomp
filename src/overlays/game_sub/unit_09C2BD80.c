/* unit_09C2BD80: 0x09C2BD80-0x09C2BDC8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BD80_game_sub.
 */

/* func_09C2BD80_game_sub: destructor shape (store D_089BDB1C in the first
 * word, then free this when the flags are positive). */
typedef signed short s16;

extern void func_0890BFA4(void *p);
extern char D_089BDB1C[];

void *func_09C2BD80_game_sub(void *self, s16 flags) {
    if (self != 0) {
        *(void **)self = D_089BDB1C;
        if (flags > 0) {
            func_0890BFA4(self);
        }
    }
    return self;
}
