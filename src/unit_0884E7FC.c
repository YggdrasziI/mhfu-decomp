/* unit_0884E7FC: 0x0884E7FC-0x0884E858 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_files.h"

/* func_0884E7FC (ULES01213)
 *
 * Returns 1 when the byte at +0x214 of D_09A4F0D0 is set; otherwise returns
 * 1 when func_0884E858 rejects the request range (req+4 + req+0xC, req+8),
 * 0 when it accepts it.
 */

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern Unk09A4F0D0 *D_09A4F0D0;
extern s32 func_0884E858(Unk089CC434 *, u32, s32);

s32 func_0884E7FC(Unk089CC434 *p, Unk089CC434_4 *req) {
    if (D_09A4F0D0->unk214 != 0 ||
        (D_09A4F0D0->unk214 == 0 &&
         func_0884E858(p, req->unk4 + req->unkC, req->unk8) == 0)) {
        return 1;
    }
    return 0;
}
