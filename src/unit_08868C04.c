/* unit_08868C04: 0x08868C04-0x08868CE8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_parts.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk089CC01C *D_089CC01C;
extern Unk08A62C64 *D_08A62C64;
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_088689FC(Unk08A62C60 *);
extern void func_08868CE8(Unk08A62C60 *, u8, void *, void *, unsigned short *, s32, s32);
extern s32 sceUtilityOskInitStart(char *);

void func_08868C04(Unk08A62C60 *arg0, u8 arg1, void *arg2, char *arg3, char *arg4, s32 arg5, s32 arg6) {
    D_08A62C64->unk17 = 1;
    arg0->unk74 = 1;
    func_088689FC(arg0);
    func_08868CE8(arg0, arg1, arg2, arg3, (unsigned short *)arg4, arg5, arg6);
    if (sceUtilityOskInitStart((char *)arg0) != 0) {
        D_08A62C64->unk17 = 0;
        arg0->unk74 = 0;
        return;
    }
    func_0884D790(D_089CC01C, 4, 1);
    D_089CC01C->unk29 = 0xC0;
}
