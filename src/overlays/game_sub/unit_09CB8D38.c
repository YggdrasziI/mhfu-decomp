/* unit_09CB8D38: 0x09CB8D38-0x09CB8D70, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8D38_game_sub.
 */
#include "unk_nodes.h"

/* func_09CB8D38_game_sub (game_sub.ovl, ULES01213)
 *
 * Constructor: runs the base constructor func_09C56E00_game_sub on the
 * object, stores the table D_089BE160 at offset 0 and returns the object.
 */

extern char D_089BE160;
extern void * func_09C56E00_game_sub(Unk09D19760_19030_0 *);

char *func_09CB8D38_game_sub(char *p) {
    func_09C56E00_game_sub((Unk09D19760_19030_0 *)p);
    *(char **)p = &D_089BE160;
    return p;
}
