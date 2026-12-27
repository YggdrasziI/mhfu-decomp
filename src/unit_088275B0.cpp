/* unit_088275B0: 0x088275B0-0x0882774C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Inserts a record built by func_08827194 into a 54-entry table at
 * arg0 + 0x684, sorted by its first halfword. arg3 is unused: the caller
 * func_08826FCC passes it in $a3 (same code).
 */

#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;


extern "C" u8 func_08827194(Unk089CBBEC *, Unk088CE05C *, Unk089CBBEC_684 *, Unk088CE05C *);

extern "C" void func_088275B0(Unk089CBBEC *arg0, Unk088CE05C *arg1, u8 arg2, Unk088CE05C *arg3) {
    Unk089CBBEC_684 rec;
    Unk089CBBEC_684 *q;
    Unk089CBBEC_684 *e;
    Unk089CBBEC_684 *s;
    s32 i;
    s32 j;

    rec.unk3 = arg2;
    if (func_08827194(arg0, arg1, &rec, arg3) != 1) {
        return;
    }
    e = arg0->unk684;
    i = 54;
    do {
        if (e->unk2 == 0) {
            q = arg0->unk684;
            e++;
            j = 54;
            do {
                if (q->unk2 != 0) {
                    if (q->unk0 > rec.unk0) {
                        goto next;
                    }
                    s = e - 1;
                    do {
                        s--;
                        e--;
                        *e = *s;
                    } while (q < s);
                }
                *q = rec;
                return;
            next:
                j--;
                q++;
            } while (j > 0);
            return;
        }
        i--;
        e++;
    } while (i > 0);
}
