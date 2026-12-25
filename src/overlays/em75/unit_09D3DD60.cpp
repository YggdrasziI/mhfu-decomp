/* unit_09D3DD60: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3DD60_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09D3DDE8_em75(Unk089BB69C *p, s16 a1);
extern void func_09D3E0E0_em75(Unk09AC46B0 *p, s16 a1);
extern void func_09D3EC08_em75(Unk089BB69C *p, s16 a1);
extern void func_09D3EFE0_em75(Unk089BB69C *p, s16 a1);
void func_09D3DD60_em75(Unk089BB69C *p, s32 a1);
}

void func_09D3DD60_em75(Unk089BB69C *p, s32 a1) {
    switch (p->unk1E8) {
    case 0x4b:
        func_09D3DDE8_em75(p, a1);
        break;
    case 0x4c:
        func_09D3E0E0_em75(p, a1);
        break;
    case 0x51:
        func_09D3EC08_em75(p, a1);
        break;
    case 0x58:
        func_09D3EFE0_em75(p, a1);
        break;
    }
}
