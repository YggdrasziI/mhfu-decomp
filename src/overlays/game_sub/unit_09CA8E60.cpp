/* unit_09CA8E60: 0x09CA8E60-0x09CA9170, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA8E60_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09CA8E60_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_08814048(Unk089CBBE4 *, Unk09A652A0 *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BE048::func_09CA8E60_game_sub() {
    char *b;
    char *e;
    Unk09D19760_19BC0 *p;
    u8 i;

    b = (char *)this + 0x60;
    e = b + 0x50;
    switch (this->unk24) {
    case 0:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(Unk09D19760_19BC0 **)(e + 0x10);
            if (p != 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, &p->unk10, 0);
            }
        }
        break;
    case 1:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(Unk09D19760_19BC0 **)(e + 0x10);
            if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, &p->unk10, 0);
            }
        }
        break;
    case 2:
        if (this->unk44 != 0) {
            char *own = (char *)this->unkC;
            if ((s32)(*(u16 *)(own + 0x1E6) == D_089CC438->unk28) == 1) {
                if ((u8)func_08814048(D_089CBBE4, (Unk09A652A0 *)own) == 0) {
                    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(this->unk44), &this->unk44->unk10, 0);
                }
            }
        }
        break;
    case 3:
        for (i = 0; i < 3; i++) {
            p = *(Unk09D19760_19BC0 **)(b + 0x280 + i * 4);
            if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)p, &p->unk10, 0);
            }
        }
        break;
    case 4:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(Unk09D19760_19BC0 **)(e + 0x10);
            if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, &p->unk10, 0);
            }
        }
        break;
    case 5:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(Unk09D19760_19BC0 **)(e + 0x10);
            if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, &p->unk10, 0);
            }
        }
        break;
    case 6:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(Unk09D19760_19BC0 **)(e + 0x10);
            if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, &p->unk10, 0);
            }
        }
        break;
    }
}

}
