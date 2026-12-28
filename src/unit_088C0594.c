/* unit_088C0594: 0x088C0594-0x088C05FC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_save.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);

void func_088C0594(Unk09A44C60 *arg0, char *arg1) {
    ScePspDateTime t;

    sceRtcGetCurrentClockLocalTime(&t);
    ((s32 *) arg1)[0] = (s32) (((u8) t.second << 0x18) + (((u8) t.minute << 0x10) + ((u8) t.day + ((u8) t.hour << 8))));
    ((s32 *) arg1)[1] = (s32) ((u8) t.year + ((u8) t.month << 8));
}
