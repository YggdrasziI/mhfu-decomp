/* unit_09AB0C78: 0x09AB0C78-0x09AB1008, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB0C78_game_task.
 */
#include "unk_lists.h"
#include "unk_model.h"
#include "unk_objects.h"
#include "unk_pad.h"
#include "unk_draw.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08860A78(Unk08A62C58 *, UnkObj_A *);
extern void func_08860EC0(Unk08A62C58 *, UnkObj_A *);
extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, signed char);

/* func_09AB0C78_game_task (game_task.ovl, ULES01213)
 *
 * Draws the model of object o: before the draw, sets byte 3 of each of the
 * first n 16-byte material entries (names are hypotheses). Speed setting;
 * cases sharing one body are label groups (beql to the first compared, beq
 * to a copied body for the others).
 */
void Unk089BB47C::vfunc_10(Unk09D19760_19BC0 *arg1) {
    u32 *p;
    UnkObj_A *m;
    s32 n;
    u8 *idx;
    s32 i;
    u8 *e;
    u16 id;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    m = this->unkC;
    n = (u8)func_08862748((UnkObj_A_50_0 *)this->unk2C->unk0, 0);
    idx = func_08862768((UnkObj_A_50_0 *)this->unk2C->unk0, 0, 0);
    for (i = 0; i < n; i++, idx++) {
        e = (u8 *)this->unk2C->unk8 + (*idx << 4);
        switch (i) {
        case 1:
        case 5:
        case 6:
        case 7:
            e[3] = this->unkC->unk230;
            id = this->unkC->unk324[0];
            switch (id) {
            case 0x3E9:
            case 0x3EA:
            case 0x3EB:
            case 0x3EE:
            case 0x3EF:
            case 0x3F2:
            case 0x3F3:
            case 0x3F4:
            case 0x406:
            case 0x407:
            case 0x408:
                if (id == 0x3F4 && (u8)func_08864408(&m->unk80, 0, 72.0f) == 0) {
                    switch (i) {
                    case 6:
                    case 7:
                        e[3] = 0;
                        break;
                    }
                } else if (D_089CC438->unk1C & 1) {
                    switch (i) {
                    case 7:
                        e[3] = 0;
                        break;
                    }
                } else {
                    switch (i) {
                    case 1:
                    case 5:
                    case 6:
                        e[3] = 0;
                        break;
                    }
                }
                break;
            default:
                switch (i) {
                case 6:
                case 7:
                    e[3] = 0;
                    break;
                }
                break;
            }
            break;
        default:
            e[3] = 0;
            break;
        }
    }
    func_08860A78(D_08A62C58, this->unkC);
    func_08860EC0(D_08A62C58, this->unkC);
    *D_089CC000 = 0x21000001;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0xDF0000A2;
    D_089CC000++;
    func_0884CDE4(D_089CBFFC, (char *)this->unkC + 0x10);
    func_0886477C((UnkObj_A_50 *)this->unk2C, (UnkObj_A_80 *)this->unk34, (UnkObj_A_70 *)this->unk30, 0);
    *D_089CC000 = 0x21000000;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0xDF000032;
    D_089CC000++;
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}

}
