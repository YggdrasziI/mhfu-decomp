/* unit_09D3D080: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3D080_em75.
 * Owns the jump table jtbl_09D62C88_em75 (48 words).
 */
#include "unk_player.h"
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
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, u16 arg2, u8 arg3);
void func_09D3D080_em75(Unk089BB69C *p, u16 a1, u8 a2);
}

void func_09D3D080_em75(Unk089BB69C *p, u16 a1, u8 a2) {
    Unk089BB69C_790 *s = &p->unk790;

    (char *)func_088DCEBC(D_09A4F0C4, p->unk542);
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0x3c:
    case 0x3f:
    case 0x42:
    case 0x45:
    case 0x48:
    case 0x4b:
    case 0x4e:
    case 0x51:
    case 0x66:
    case 0x69:
        s->unk4 = 1;
        break;
    case 0x3d:
    case 0x40:
    case 0x43:
    case 0x46:
    case 0x49:
    case 0x4c:
    case 0x4f:
    case 0x52:
    case 0x67:
    case 0x6a:
        s->unk4 = 2;
        break;
    case 0x3e:
    case 0x41:
    case 0x44:
    case 0x47:
    case 0x4a:
    case 0x4d:
    case 0x50:
    case 0x53:
    case 0x68:
    case 0x6b:
        s->unk4 = 3;
        break;
    case 0x54:
    case 0x55:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x64:
    case 0x65:
        s->unk4 = 1;
        break;
    case 0x56:
    case 0x57:
    case 0x5c:
    case 0x5d:
    case 0x62:
    case 0x63:
        s->unk4 = 2;
        break;
    }
    func_09AC8690((UnkObj_A *)p, 3, a1, a2);
}
