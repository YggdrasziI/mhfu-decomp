/* unit_088CACD4: 0x088CACD4-0x088CAF4C (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088CACD4 asm piece, 2 functions
 * between unit_088CACCC and unit_088CAF4C.
 *
 * C++: virtual call. func_088CACD4 wraps a draw (vtable offset 0x9C and
 * func_088CBD20) in fixed GE commands when the flag at 0x3D4 is set;
 * func_088CAEC8 reads a kind (1 or 2) and the parts that follow it.
 */

#include "unk_draw.h"
#include "unk_stage.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern void func_0884C7C0(Unk089CBFFC *, u8);
extern void func_088CBD20(Unk09A4F060_0 *);
extern u16 *func_088CC128(Unk09A4F060_0 *, u16 *);
extern u16 *func_088CC190(Unk09A4F060_0 *, u16 *);
extern void * func_088CC24C(Unk09A4F060_0 *, u16 *);

void func_088CACD4(Unk09A4F060_0 *arg0) {
    if (arg0->unk3D4 == 0) {
        return;
    }
    *D_089CC000 = 0x20000001;
    D_089CC000++;
    func_0884C7C0(D_089CBFFC, 0);
    *D_089CC000 = 0x22000000;
    D_089CC000++;
    *D_089CC000 = 0x17000000;
    D_089CC000++;
    *D_089CC000 = 0x21000001;
    D_089CC000++;
    *D_089CC000 = 0xDF000032;
    D_089CC000++;
    *D_089CC000 = 0x23000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000000;
    D_089CC000++;
    *D_089CC000 = 0x1E000000;
    D_089CC000++;
    *D_089CC000 = 0x50000001;
    D_089CC000++;
    arg0->vfunc_9C();
    func_088CBD20(arg0);
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0x23000001;
    D_089CC000++;
    *D_089CC000 = 0x22000001;
    D_089CC000++;
    *D_089CC000 = 0x20000000;
    D_089CC000++;
    arg0->unk3D4 = 0;
}

void func_088CAEC8(Unk09A4F060_0 *arg0, u16 *arg1) {
    u16 *p;

    arg0->unk330 = *arg1;
    switch (arg0->unk330) {
    case 1:
        func_088CC190(arg0, func_088CC128(arg0, arg1 + 1));
        break;
    case 2:
        p = func_088CC128(arg0, arg1 + 1);
        p = func_088CC190(arg0, p);
        func_088CC24C(arg0, p);
        break;
    default:
        arg0->unk330 = 0;
        break;
    }
}

}
