/* unit_088A7090: 0x088A7090-0x088A713C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_classes.h"

#pragma exceptions off

typedef short s16;
typedef int s32;

extern "C" {
extern Unk089CBBE0 *D_089CBBE0;
extern Unk09A0B540 *D_09A0B540;
extern void func_08812264(Unk089CBBE0 *, unsigned char);
extern void func_08898748(Unk09A0B540 *, s32);
}

Unk089BABF8::~Unk089BABF8() {
    func_08812264(D_089CBBE0, 6);
    func_08898748(D_09A0B540, 4);
    func_08898748(D_09A0B540, 5);
}
