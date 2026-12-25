/* unit_088B9884: 0x088B9884-0x088B9910 (ULES01213)
 *
 * Bounds (hypothesis): 1 function (destructor shape: vtable, member at +0x1C,
 * delete when the flag is positive) after func_088B97BC (NonMatching).
 */
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_classes.h"

#pragma exceptions off

typedef short s16;
typedef int s32;

extern "C" {
extern Unk089CBBE0 *D_089CBBE0;
extern void func_08812264(Unk089CBBE0 *, unsigned char);
}

Unk089BAC6C::~Unk089BAC6C() {
    func_08812264(D_089CBBE0, 6);
}
