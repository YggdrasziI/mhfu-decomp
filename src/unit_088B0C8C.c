/* unit_088B0C8C: 0x088B0C8C-0x088B0D2C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B0C68 and unit_088B0D2C.
 *
 * Replaces the 0xA4-byte session body (D_09A2851C.unk360.unk20 and D_09A1FDE0.unk410.unk20) with
 * arg0, copies it into the slot of the console (func_088AFA2C with
 * D_09A1FDE0.unk410) and passes it on (func_088B158C, reply dropped). Returns 0.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;
extern Unk09A1FDE0 D_09A1FDE0;

extern void func_088AFA2C(u8 *, Unk09A2889C *);
extern void func_088B158C(Unk088B21D0_0 *, Unk09A2889C *);

s32 func_088B0C8C(Unk09A2889C *arg0) {
    Unk088B21D0_0 id;

    D_09A2851C.unk360.unk20 = *arg0;
    D_09A1FDE0.unk410.unk20 = *arg0;
    func_088AFA2C((u8 *) &D_09A1FDE0.unk410, arg0);
    func_088B158C(&id, arg0);
    return 0;
}
