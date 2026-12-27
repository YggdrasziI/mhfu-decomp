/* unit_09C38658: 0x09C38658-0x09C3869C, overlay game_sub.ovl (ULES01213) */
#include "unk_objects.h"
#include "unk_types_game_sub.h"

/* func_09C38658_game_sub (game_sub.ovl, ULES01213): steps a record pointer
 * past the current record, skipping its children when the entry's mask byte
 * selects it. Structure and member names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;

void func_09C38658_game_sub(UnkObj_A *e, Unk09C38658_1 **prec) {
    Unk09C38658_1 *rec = *prec;

    if (e->unk2B8 & rec->unk2) {
        *prec = rec + (rec->unk4 + 1);
    } else {
        *prec = rec + 1;
    }
}
