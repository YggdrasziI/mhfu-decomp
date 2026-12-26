/* unit_088DD3E4: 0x088DD3E4-0x088DD3EC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_classes.h"

#pragma exceptions off

extern "C" {

extern void func_08865648(UnkObj_A *);

/* func_088DD3E4 */
void Unk089BAE28::vfunc_38() {
    func_08865648(this);
}

}
