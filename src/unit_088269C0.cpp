/* unit_088269C0: 0x088269C0-0x08826EEC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: virtual call.
 */
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62C7C *D_08A62C7C;
extern u8 D_0899D19D[];
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09A6FA00(char *, u16);
extern u8 func_09A6E5A8(Unk09A652A0 *);
extern u8 func_09A6EE30(Unk09A652A0 *);
extern u8 func_09A6EE40(char *, u16);
extern u8 func_09A6F308(char *);
extern u8 func_09A70210(Unk09A652A0 *);
extern u8 func_09A70220(char *, u16);
extern s16 func_09A6EDE0(char *);
extern u8 func_09A6F278(char *, s32);
extern u8 func_09A6F2E0(char *);
extern u8 func_088DA168(char *);
extern u8 func_09A6F138(char *);
extern u8 func_09A6F098(char *, s32);
extern u8 func_09A6F310(char *, s32);
extern u8 func_08852A44(Unk089CC438 *);
extern u16 func_09A6F390(UnkObj_A *, s16 *, char *);
extern u8 func_09A6FC88(UnkObj_A *);
extern u8 func_08869504(Unk08A62C7C *);
extern u8 func_09A6FDC8(UnkObj_A *);
extern s32 func_08865C88(UnkObj_A *, s32);

u8 func_088269C0(Unk089CBBEC *arg0, u16 arg1) {
    Unk088CE05C *p;
    u8 r;
    s16 kind;
    char buf[0x1E];
    char *q;

    p = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    r = func_09A6FA00((char *)p, arg1);
    if (func_09A6E5A8((Unk09A652A0 *)p) == 1) {
        return r;
    }
    if ((s32)((u8)p->unk1E0 != 0) == 1) {
        return 0;
    }
    if (r == 1) {
        return 0;
    }
    if (func_09A6EE30((Unk09A652A0 *)p) == 1) {
        if (func_09A6EE40((char *)p, arg1) == 1) {
            return 0;
        }
    }
    if (p->unk29C == 1) {
        if (arg1 == 0x5A) {
            return func_09A6F308((char *)p);
        }
        return 0;
    }
    if (func_09A70210((Unk09A652A0 *)p) == 1) {
        if (func_09A70220((char *)p, arg1) == 1) {
            return 0;
        }
    }
    switch (arg1) {
    case 0x4E:
    case 0x367:
        if (func_09A6EDE0((char *)p) >= 0) {
            break;
        }
        return 0;
    case 0x4F:
    case 0x364:
        return func_09A6F278((char *)p, 1);
    case 0x50:
        return func_09A6F2E0((char *)p);
    case 0x97:
    case 0x362:
    case 0x98:
        return func_088DA168((char *)p);
    case 0x99:
    case 0x363:
    case 0xE5:
        if (p->unk5F3 == 1) {
            return 0;
        }
        break;
    case 0x54:
    case 0x55:
    case 0x58:
    case 0x59:
        return func_09A6F138((char *)p);
    case 0x56:
    case 0x57:
    case 0x368:
    case 0x5C:
        return func_09A6F098((char *)p, 1);
    case 0x5B:
        return func_09A6F310((char *)p, 1);
    case 0x5A:
        if (p->unk29C != 1) {
            return 0;
        }
        if (func_09A6F308((char *)p) == 1) {
            break;
        }
        return 0;
    case 0x2B:
    case 0x2C:
    case 0x2E:
    case 0x2D:
        return func_08852A44(D_089CC438);
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x4C9:
        if (func_09A6F390((UnkObj_A *)p, &kind, buf) == 0xFFFF) {
            return 0;
        }
        if (kind == 3) {
            break;
        }
        return 0;
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x4CA:
        if (func_09A6F390((UnkObj_A *)p, &kind, buf) == 0xFFFF) {
            return 0;
        }
        if (kind == 4) {
            break;
        }
        return 0;
    case 0x369:
        return func_09A6FC88((UnkObj_A *)p);
    case 0x48:
        return func_08869504(D_08A62C7C);
    case 0x9A:
        return D_09A4F060->unk0->vfunc_A0();
    case 0x4EC:
        return func_09A6FDC8((UnkObj_A *)p);
    default:
        if (D_0899D19D[arg1 * 24] == 4) {
            if (func_08865C88((UnkObj_A *)(char *)p, 0x80000) == 0) {
                q = *(char **)((char *)p + 0x554);
                if (q == 0) {
                    return 0;
                }
                if (*(u16 *)(q + 2) == 0x17) {
                    break;
                }
                return 0;
            }
        }
        break;
    }
    return 1;
}

}
