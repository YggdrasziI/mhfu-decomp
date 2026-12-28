/* unit_08854BAC: 0x08854BAC-0x08854BEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

/* layout of ScePspDateTime in pspsdk (psptypes.h) */
typedef struct {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} ScePspDateTime;

extern int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);

void func_08854BAC(char *arg0, Unk089CC438_687D0 *arg1) {
    ScePspDateTime t;

    sceRtcGetCurrentClockLocalTime(&t);
    arg1->unk0_0.unk2 = t.year;
    arg1->unk0_0.unk1 = t.month;
    arg1->unk0_0.unk0 = t.day;
}
