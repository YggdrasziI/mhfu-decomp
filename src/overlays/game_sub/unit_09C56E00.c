/* unit_09C56E00: 0x09C56E00-0x09C56E1C, overlay game_sub.ovl (ULES01213)
 * Constructor-like: stores the vtable D_089BDB38 and clears two fields.
 */

#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;

extern char D_089BDB38[];

char *func_09C56E00_game_sub(Unk09D19760_19030_0 *self) {
    self->unk0 = D_089BDB38;
    self->unk41 = 0;
    self->unk44 = 0;
    return (char *)self;
}
