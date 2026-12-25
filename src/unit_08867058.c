/* unit_08867058: 0x08867058-0x08867260 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_heap.h"
#include "unk_models.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void memcpy(void *, void *, unsigned int);

#define HW(i) (arg0->unk80408[i])
#define BY(i) (arg0->unk803D8[i])

void func_08867058(Unk08A62C5C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    char *tmp;
    u8 a;
    u8 b;
    u8 mode;
    s32 i;

    tmp = func_08898694(D_09A0B540, 0x19, 0x41000);
    a = arg1 * 8;
    b = arg2 * 8;
    mode = arg3;
    for (i = 0; i < 8; i++, a++, b++) {
        if (mode == 1) {
            if (HW(a) == 0xFFFF) {
                goto next;
            }
            if (HW(b) == 0xFFFF) {
                goto next;
            }
        }
        {
            s32 *size = &arg0->unk80318[a];
            char **pa = (char **)&arg0->unk80258[a];
            char **pb;
            u16 h;
            s16 c;
            memcpy(tmp, *pa, *size);
            pb = (char **)&arg0->unk80258[b];
            memcpy(*pa, *pb, *size);
            memcpy(*pb, tmp, *size);
            h = HW(a);
            HW(a) = HW(b);
            HW(b) = h;
            c = BY(a);
            BY(a) = BY(b);
            BY(b) = c;
        }
    next:;
    }
    func_08898748(D_09A0B540, 0x19);
}
