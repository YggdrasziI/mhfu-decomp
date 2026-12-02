/* unit_09C64B70: 0x09C64B70-0x09C64BCC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C64B70_game_sub.
 */
/* func_09C64B70_game_sub */
/* func_09C64B70_game_sub: destructor shape (store the vtable D_089BDC60,
 * call the base destructor func_09C56E20_game_sub with flags 0, then
 * func_09C56ED0_game_sub when the flags are positive). */
typedef signed short s16;

extern void *func_09C56E20_game_sub(void *self, s16 flags);
extern void func_09C56ED0_game_sub(void *p);
extern char D_089BDC60[];

void *func_09C64B70_game_sub(void *self, s16 flags) {
    if (self != 0) {
        *(void **)self = D_089BDC60;
        func_09C56E20_game_sub(self, 0);
        if (flags > 0) {
            func_09C56ED0_game_sub(self);
        }
    }
    return self;
}
