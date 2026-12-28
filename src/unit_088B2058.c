/* unit_088B2058: 0x088B2058-0x088B20C4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2024 and unit_088B20C4.
 *
 * Reads the sender address of the current message; error 0x8000 when
 * D_09A2851C.unk35A is clear, 0x8021 when func_088B6768 accepts the address.
 * Replies with func_088B20C4 (as func_088B1DB0).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void func_088AEF64(Unk088AEF64_0 *);
extern s32 func_088B6768(Unk088AEF64_0 *);
extern void func_088B20C4(Unk088B21D0_0 *, Unk088AEF64_0 *, u16);

void func_088B2058(void) {
    Unk088AEF64_0 own;
    Unk088B21D0_0 b;
    u16 err;

    err = 0;
    func_088AEF64(&own);
    if (D_09A2851C.unk35A == 0) {
        err = 0x8000;
    } else if (func_088B6768(&own) != 0) {
        err = 0x8021;
    }
    func_088B20C4(&b, &own, err);
}
