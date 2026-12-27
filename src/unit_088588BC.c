/* unit_088588BC: 0x088588BC-0x08858904 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"
#include "unk_quest.h"

typedef signed char s8;
typedef short s16;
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

void func_088588BC(Unk089CC438 *arg0, Unk08A62C7C_684 *arg1, s16 arg2, u16 arg3) {
    ScePspDateTime t;

    arg1->unk4 = arg2;
    arg1->unk6 = arg3;
    sceRtcGetCurrentClockLocalTime(&t);
    arg1->unk2 = t.year;
    arg1->unk1 = (s8) t.month;
    *(s8 *)arg1 = (s8) t.day;
}
