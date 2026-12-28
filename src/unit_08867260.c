/* unit_08867260: 0x08867260-0x088673CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* unit_08867260: 0x08867260-0x088673CC (ULES01213) */

#include "unk_heap.h"
#include "unk_models.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A0B540 *D_09A0B540;
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void memcpy(void *, void *, u32);

void func_08867260(Unk08A62C5C *arg0, s32 arg1, s32 arg2) {
    u8 dst;
    u8 src;
    s32 i;

    func_08898694(D_09A0B540, 0x19, 0x41000);
    dst = arg1 * 8;
    src = arg2 * 8;
    for (i = 0; i < 8; i++) {
        u8 s = src;
        if (arg0->unk80408[s] != 0xFFFF) {
            u8 d = dst;
            memcpy((void *)arg0->unk80258[d], (void *)arg0->unk80258[s], arg0->unk80318[d]);
            arg0->unk80408[d] = arg0->unk80408[s];
            arg0->unk803D8[d] = 3;
            arg0->unk80408[s] = 0xFFFF;
            arg0->unk803D8[s] = 0;
        }
        dst++;
        src++;
    }
    func_08898748(D_09A0B540, 0x19);
}
