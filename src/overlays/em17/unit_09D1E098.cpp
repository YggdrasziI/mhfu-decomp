/* unit_09D1E098: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E098_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD9508(Unk09AC46B0 *);
extern u8 func_09AD8338(Unk09AC46B0 *p);
extern void func_09AC8690(char *arg0, u16 arg1, u16 arg2, u8 arg3);
void func_09D1E098_em17(Unk089BBB88 *p, u16 id, u8 a2);
}

void func_09D1E098_em17(Unk089BBB88 *p, u16 id, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)id) {
    case 0:
    case 8:
    case 1:
    case 4:
    case 11:
    case 13:
    case 14:
    case 22:
    case 23:
        func_09AD9508(p);
        break;
    case 17:
        if ((u8)func_09AD8338(p) == 1) {
            p->unk4B0 = 1.13f;
        }
        break;
    case 3:
    case 6:
        break;
    case 9:
        break;
    }
    func_09AC8690((char *)p, 3, id, a2);
}
