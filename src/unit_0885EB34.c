/* unit_0885EB34: 0x0885EB34-0x0885EBC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_tables.h"

/* func_0885EB34: returns a byte of the record selected by arg1: kinds 5 and 6
 * index D_08959FDE (24-byte entries) and D_08960BA8 (28-byte entries);
 * other kinds read byte 0x12 of the 40-byte entry of table D_08978474[kind].
 * The last read adds the table pointer and the offset as two s32 values;
 * plain indexing swaps the operands of the final addu.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 type;
    u8 kind;
    u16 id;
} Item;


u8 func_0885EB34(Unk08A62C54 *arg0, Item *arg1) {
    u8 k = arg1->kind;
    u8 r;

    if ((u32)(k - 5) < 2) {
        if (k == 5) {
            r = D_08959FCC[arg1->id].unk12;
        } else {
            r = D_08960B9C[arg1->id].unkC;
        }
    } else {
        UnkRec40 *e = D_08978474[k];
        e += arg1->id;
        r = e->unk12;
    }
    return r;
}
