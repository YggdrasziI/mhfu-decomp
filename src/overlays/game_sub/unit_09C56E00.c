/* unit_09C56E00: 0x09C56E00-0x09C56E1C, overlay game_sub.ovl (ULES01213)
 * Constructor-like: stores the vtable D_089BDB38 and clears two fields.
 */

typedef int s32;
typedef unsigned char u8;

extern char D_089BDB38[];

char *func_09C56E00_game_sub(char *self) {
    *(char **)(self + 0x0) = D_089BDB38;
    *(u8 *)(self + 0x41) = 0;
    *(s32 *)(self + 0x44) = 0;
    return self;
}
