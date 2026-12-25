/* unit_09D28EA0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28EA0_em83.
 * Same code as func_09D288F0_em21 (src/overlays/em21/unit_09D288F0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D28EA0_em83: returns 1 when bit 0x20 of the word at entity + 0x410
 * is set; otherwise 1 when the flag argument is clear and func_08865BAC
 * rejects the entity, else 0.
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
s32 func_09D28EA0_em83(Unk089BB4A4 *ent, u8 flag);
}

s32 func_09D28EA0_em83(Unk089BB4A4 *ent, u8 flag) {
    if ((s32)((ent->unk410 & 0x20) != 0) == 1) {
        return 1;
    }
    if (flag == 0 && (u8)func_08865BAC(ent) == 0) {
        return 1;
    }
    return 0;
}
