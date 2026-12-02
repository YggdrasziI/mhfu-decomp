/* unit_09C751F0: 0x09C751F0-0x09C7524C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C751F0_game_sub.
 */
/* func_09C751F0_game_sub: destructor shape (store the vtable D_089BDD78,
 * call the base destructor func_09C56E20_game_sub with flags 0, then
 * func_09C56ED0_game_sub when the flags are positive). */
typedef signed short s16;

extern void *func_09C56E20_game_sub(void *self, s16 flags);
extern void func_09C56ED0_game_sub(void *p);
extern char D_089BDD78[];

void *func_09C751F0_game_sub(void *self, s16 flags) {
    if (self != 0) {
        *(void **)self = D_089BDD78;
        func_09C56E20_game_sub(self, 0);
        if (flags > 0) {
            func_09C56ED0_game_sub(self);
        }
    }
    return self;
}
