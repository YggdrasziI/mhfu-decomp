/* unit_09D288F0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D288F0_em21.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D288F0_em21: returns 1 when bit 0x20 of the word at entity + 0x410
 * is set; otherwise 1 when the flag argument is clear and func_08865BAC
 * rejects the entity, else 0.
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
u8 func_09D288F0_em21(Unk089BB990 *ent, u8 flag);
}

u8 func_09D288F0_em21(Unk089BB990 *ent, u8 flag) {
    if ((s32)((ent->unk410 & 0x20) != 0) == 1) {
        return 1;
    }
    if (flag == 0 && (u8)func_08865BAC(ent) == 0) {
        return 1;
    }
    return 0;
}
