/* unit_0885DF38: 0x0885DF38-0x0885DFA0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_equip.h"
#include "unk_types_boot.h"

/* func_0885DF38: returns the first u16 of the D_08959FCC (24-byte) or
 * D_08960B9C (28-byte) entry indexed by arg1+2, depending on arg1[1]
 * (5 or 6); 0 otherwise. arg0 is unused.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 v;
    u8 pad[22];
} Ent24;

extern Ent24 D_08959FCC[];
extern Unk08960B9C D_08960B9C[];

u16 func_0885DF38(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    if (arg1->unk1 == 5) {
        return D_08959FCC[arg1->unk2].v;
    } else if (arg1->unk1 == 6) {
        return D_08960B9C[arg1->unk2].unk0;
    } else {
        return 0;
    }
}
