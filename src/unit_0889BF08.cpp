/* unit_0889BF08: 0x0889BF08-0x0889BFA0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_sound.h"
#include "unk_net.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

typedef struct {
    s32 unk0;
    s32 unk4;
    char *unk8;
    s8 unkC;
    s8 padD[3];
    u16 unk10;
    u16 pad12;
} Arg_0889BF08;

extern "C" {
extern Unk089CC434 *D_089CC434;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_088B3718(void *);
extern void func_0889CA88(Unk09A0B544 *, void *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_0889BF08(Arg_0889BF08 *arg0) {
    Arg_0889BF08 a = *arg0;
    char buf[0x64];

    func_088B3718(buf);
    func_0889CA88((Unk09A0B544 *)a.unk8, buf);
    if (D_089CC434->unk2930C == 0) {
        func_08883988(D_08A62D8C, 3, 0x1C, 0, 0, 0, 0, 0, 0);
    }
}
}
