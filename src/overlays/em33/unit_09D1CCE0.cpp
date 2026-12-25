/* unit_09D1CCE0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CCE0_em33.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09D1C180_em33(Unk089BB894 *o);
extern void func_09D1C1F0_em33(Unk089BB894 *o);
extern void func_09D1C298_em33(Unk089BB894 *o);
extern void func_09D1C340_em33(Unk089BB894 *o, s32 flag);
extern void func_09D1C440_em33(Unk089BB894 *o, s32 flag);
extern void func_09D1C570_em33(Unk089BB894 *o, s32 flag);
extern void func_09D1C6A0_em33(Unk089BB894 *o, s32 flag);
extern void func_09D1C7D0_em33(Unk089BB894 *o, s32 flag);
extern void func_09D1C900_em33(Unk089BB894 *o, s32 flag);
extern void func_09D1CA30_em33(Unk089BB894 *o, s32 flag);
extern void func_09D1CBB0_em33(Unk089BB894 *o, s32 flag);
void func_09D1CCE0_em33(Unk089BB894 *o);
}

void func_09D1CCE0_em33(Unk089BB894 *o)
{
    o->unk460 = o->unk298;
    o->unk461 = o->unk299;
    switch (o->unk299) {
    case 0: func_09D1C180_em33(o); break;
    case 1: func_09D1C1F0_em33(o); break;
    case 2: func_09D1C298_em33(o); break;
    case 3: func_09D1C340_em33(o, 0); break;
    case 4: func_09D1C440_em33(o, 0); break;
    case 5: func_09D1C570_em33(o, 0); break;
    case 6: func_09D1C6A0_em33(o, 0); break;
    case 7: func_09D1C7D0_em33(o, 0); break;
    case 8: func_09D1C900_em33(o, 0); break;
    case 9: func_09D1C340_em33(o, 1); break;
    case 10: func_09D1C440_em33(o, 1); break;
    case 11: func_09D1C570_em33(o, 1); break;
    case 12: func_09D1C6A0_em33(o, 1); break;
    case 13: func_09D1C7D0_em33(o, 1); break;
    case 14: func_09D1C900_em33(o, 1); break;
    case 15: func_09D1CA30_em33(o, 0); break;
    case 16: func_09D1CA30_em33(o, 1); break;
    case 17: func_09D1CBB0_em33(o, 0); break;
    case 18: func_09D1CBB0_em33(o, 1); break;
    }
}
