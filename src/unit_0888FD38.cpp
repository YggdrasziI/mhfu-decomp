/* unit_0888FD38: 0x0888FD38-0x0888FDFC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_files.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_main.h"

typedef int s32;

typedef struct V18 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); } V18;

extern "C" {

extern V18 *D_089CC434;
extern Unk08A62C40 *D_08A62C40;
extern Unk08A62C64 *D_08A62C64;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CBFFC *D_089CBFFC;
extern Unk08A8B1E8 *D_08A8B1E8;
extern Unk08A62D8C *D_08A62D8C;

extern void func_0888FDFC(Unk08A631A0 *);
extern void func_088590B0(Unk08A62C40 *);
extern void func_08868F50(Unk08A62C64 *);
extern void func_08890BBC(Unk08A631A8 *);
extern void func_088DDA44(Unk09A4F0D0 *);
extern void func_0884C22C(Unk089CBFFC *);
extern void func_08895538(Unk08A8B1E8 *);
extern void func_0884BB58(Unk089CBFFC *);
extern void func_0884BB00(Unk089CBFFC *);
extern void func_08880708(Unk08A62D8C *);
extern void func_08891B14(Unk08A631A8 *);

void func_0888FD38(Unk08A631A0 *arg0) {
    func_0888FDFC(arg0);
    for (;;) {
        func_088590B0(D_08A62C40);
        func_08868F50(D_08A62C64);
        func_08890BBC(D_08A631A8);
        D_089CC434->vfunc_14();
        func_088DDA44(D_09A4F0D0);
        func_0884C22C(D_089CBFFC);
        func_08895538(D_08A8B1E8);
        func_0884BB58(D_089CBFFC);
        func_0884BB00(D_089CBFFC);
        func_08880708(D_08A62D8C);
        func_08891B14(D_08A631A8);
        (arg0->unkF7A554)++;
    }
}

}
