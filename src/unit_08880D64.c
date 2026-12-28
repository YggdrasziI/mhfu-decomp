/* unit_08880D64: 0x08880D64-0x08880D94 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

void func_08880D64(Unk08A62D8C *arg0, s32 arg1, u16 arg2, u16 arg3, u16 arg4, u8 arg5, s32 arg6) {
    Unk08A62D8C_56243C *p = &arg0->unk56243C;

    p->unk0[arg6] = arg2;
    p->unk8[arg6] = arg3;
    p->unk10[arg6] = arg4;
    p->unk18[arg6] = arg1;
    p->unk20[arg6] = arg5;
}
