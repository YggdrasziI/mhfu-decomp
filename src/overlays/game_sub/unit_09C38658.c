/* unit_09C38658: 0x09C38658-0x09C3869C, overlay game_sub.ovl (ULES01213) */
#include "unk_objects.h"

/* func_09C38658_game_sub (game_sub.ovl, ULES01213): steps a record pointer
 * past the current record, skipping its children when the entry's mask byte
 * selects it. Structure and member names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;

typedef struct Rec {
    s16 id;
    s16 mask;
    s16 skip;
    s16 pad6;
    u8 pad8[0x20];
} Rec;

void func_09C38658_game_sub(UnkObj_A *e, Rec **prec) {
    Rec *rec = *prec;

    if (e->unk2B8 & rec->mask) {
        *prec = rec + (rec->skip + 1);
    } else {
        *prec = rec + 1;
    }
}
