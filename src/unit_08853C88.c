/* unit_08853C88: 0x08853C88-0x08853E20 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern s32 sceWlanGetEtherAddr(u8 *);
extern int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int func_08816730(Unk089CBBE8 *, char *, s32, char *);
extern void func_08853E20(Unk089CC438 *);
extern Unk08A631A0 *D_08A631A0;
extern u16 D_089ACAE8;
extern Unk089CBBE8 *D_089CBBE8;

void func_08853C88(Unk089CC438 *arg0) {
    u8 mac[8];
    ScePspDateTime t;

    memset(&arg0->unk4A0.unk45B8, 0, 0x62D00);
    memcpy((char *)arg0->unk4A0.unk672B8.unk0, (char *)&arg0->unk4A0, 0x12);
    sceWlanGetEtherAddr(mac);
    sceRtcGetCurrentClockLocalTime(&t);
    arg0->unk4A0.unk672B8.unk248[0] = mac[3];
    arg0->unk4A0.unk672B8.unk248[1] = mac[4];
    arg0->unk4A0.unk672B8.unk248[2] = mac[5];
    arg0->unk4A0.unk672B8.unk248[3] = t.year;
    arg0->unk4A0.unk672B8.unk248[4] = ((t.month & 0xF) << 4) + ((t.day & 0x1E) >> 1);
    arg0->unk4A0.unk672B8.unk248[5] = ((t.day & 1) << 7) + (t.minute & 0x1F);
    arg0->unk4A0.unk672B8.unk248[6] = (t.second & 0x3F) + ((D_08A631A0->unkF7A554 & 0x300) >> 2);
    arg0->unk4A0.unk672B8.unk248[7] = D_08A631A0->unkF7A554;
    arg0->unk4A0.unk672B8.unk9A.unk0 = 0;
    arg0->unk4A0.unk672B8.unk9A.unk2 = 0;
    arg0->unk4A0.unk672B8.unk9A.unk4 = 0;
    func_08816730(D_089CBBE8, (char *)arg0->unk4A0.unk672B8.unk34, 0x62, func_0885151C(arg0, D_089ACAE8));
    func_08853E20(arg0);
}
