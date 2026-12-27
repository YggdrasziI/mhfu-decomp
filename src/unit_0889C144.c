/* unit_0889C144: 0x0889C144-0x0889C1AC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 a, b, c;
} F3;
typedef struct {
    f32 a, b;
} F2;
typedef struct {
    F3 a;
    F2 b;
} Arg;

extern s32 func_088B3A3C(Unk088B3A3C_0 *);
extern void func_0889CA88(Unk09A0B544 *, Unk088B3A3C_0 *);

void func_0889C144(Arg *arg) {
    Arg copy;
    Unk09A0B544 *p;
    Unk088B3A3C_0 buf;

    copy.a = arg->a;
    copy.b = arg->b;
    p = *(Unk09A0B544 **)&copy.a.c;
    func_088B3A3C(&buf);
    func_0889CA88((Unk09A0B544 *)p, &buf);
    p->unk12C4 |= 0x800;
}
