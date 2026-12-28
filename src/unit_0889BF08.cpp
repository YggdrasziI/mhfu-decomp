/* unit_0889BF08: 0x0889BF08-0x0889BFA0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_types_boot.h"
#include "unk_sound.h"
#include "unk_net.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC434 *D_089CC434;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_088B3718(void *);
extern void func_0889CA88(Unk09A0B544 *, void *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_0889BF08(Unk088B7078_4 arg0) {
    char buf[0x64];

    func_088B3718(buf);
    func_0889CA88((Unk09A0B544 *)arg0.unk8, buf);
    if (D_089CC434->unk2930C == 0) {
        func_08883988(D_08A62D8C, 3, 0x1C, 0, 0, 0, 0, 0, 0);
    }
}
}
