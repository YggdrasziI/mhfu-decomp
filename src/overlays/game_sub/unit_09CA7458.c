/* unit_09CA7458: 0x09CA7458-0x09CA74B4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7458_game_sub.
 */
/* func_09CA7458_game_sub: destructor shape (store the vtable D_089BDFF8,
 * call the base destructor func_09C56E20_game_sub with flags 0, then
 * func_09C56ED0_game_sub when the flags are positive). */
typedef signed short s16;

extern void *func_09C56E20_game_sub(void *self, s16 flags);
extern void func_09C56ED0_game_sub(void *p);
extern char D_089BDFF8[];

void *func_09CA7458_game_sub(void *self, s16 flags) {
    if (self != 0) {
        *(void **)self = D_089BDFF8;
        func_09C56E20_game_sub(self, 0);
        if (flags > 0) {
            func_09C56ED0_game_sub(self);
        }
    }
    return self;
}
