/* unit_0884B19C: 0x0884B19C-0x0884B234 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef int s32;

extern char *D_089CBFFC;
extern s32 D_089CC000;

char *func_0884B19C(UnkObj_A *arg0) {
    D_089CBFFC = (char *)arg0;
    *(s32 *)((char *)arg0 + 0x1BC) = 0;
    arg0->unk1C0 = 0;
    *(char **)&arg0->unk1C4 = (char *)arg0;
    *(char **)&arg0->unk1C8 = (char *)((char *)arg0 + 4);
    *(char **)&arg0->unk1CC = (char *)(((char *)arg0 + 0x8));
    *(char **)&arg0->unk1D0 = (char *)((char *)arg0 + 0xC);
    *(char **)&arg0->unk1D4 = (char *)((char *)arg0 + 0x8C);
    *(char **)((char *)arg0 + 0x1D8) = (char *)((char *)arg0 + 0xAC);
    *(char **)&arg0->unk1DC = (char *)(((char *)arg0 + 0x1AC));
    *(char **)&arg0->unk1E0 = (char *)((char *)arg0 + 0x1B0);
    *(s32 *)&arg0->unk1E4 = 0;
    *(s32 *)&arg0->unk1E8 = 0;
    arg0->unk1EC = 0;
    arg0->unk1F0 = 0;
    arg0->unk1F4 = 0;
    arg0->unk1F8 = 0;
    *(char **)&arg0->unk1FC = (char *)((char *)arg0 + 0x1B4);
    *(s32 *)&arg0->unk200 = 0;
    *(char **)&arg0->unk204 = (char *)((char *)arg0 + 0x1B8);
    *(s32 *)&arg0->unk208 = 0;
    *(s8 *)&arg0->unk20C = 0;
    D_089CC000 = 0;
    *(s32 *)&arg0->unk210 = 0;
    *(s8 *)&arg0->unk214 = 0;
    return (char *)arg0;
}
