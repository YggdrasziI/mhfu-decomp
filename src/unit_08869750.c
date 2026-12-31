/* unit_08869750: 0x08869750-0x08869774 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

/* func_08869750: returns the address of entry arg1 of an offset table
 * stored relative to the block whose offset is at arg0 + 0x50. */

typedef int s32;

extern char D_08A5C440[];

char *func_08869750(Unk08A62C7C *arg0, s32 arg1) {
    s32 off = arg0->unk50;
    return (*(char **)(*(char **)(D_08A5C440 + 0x24) + off + arg1 * 4) + off);
}
