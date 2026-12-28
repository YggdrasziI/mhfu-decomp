/* unit_0889AF48: 0x0889AF48-0x0889AFAC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef int s32;
typedef float f32;
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_088B0EC8(void *);
extern void func_0883D184(Unk089CBBEC *, void *, s32);
extern void func_0889C914(char *, void *);

void func_0889AF48(Unk088B7078_4 arg0) {
    char buf[200];

    func_088B0EC8(buf);
    func_0883D184(D_089CBBEC, buf + 8, 0);
    func_0889C914((char *)arg0.unk8, buf);
}
