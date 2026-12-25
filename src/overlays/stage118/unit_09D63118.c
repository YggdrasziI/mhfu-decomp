/* unit_09D63118: module stage118 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage118.
 * Same code as func_09D63118_stage023 (src/overlays/stage023/unit_09D63118.c) with other symbols.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63AF0_stage118[];
extern char D_09D63B00_stage118[];
extern char D_09D63B10_stage118[];
extern char D_09D63B20_stage118[];

extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage118(Unk09A4F060_0 *arg0) {
    func_088C493C(D_09A4F060, 0, D_09D63AF0_stage118, 0x100, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 1, D_09D63B00_stage118, 0, 0x80, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B10_stage118, 0, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B20_stage118, 0x200, 0, 0, 7, 1);
    func_088CACCC(arg0);
}
