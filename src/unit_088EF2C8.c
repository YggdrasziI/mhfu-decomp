/* unit_088EF2C8: 0x088EF2C8-0x088EF348 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"

typedef short s16;
typedef int s32;

extern Unk088AD1EC_0 D_09A4F0D4;
extern char D_09A4F0FC;
extern char D_09B795C0_download_task;
extern void func_088AD1EC(Unk088AD1EC_0 *);

s32 jpeg_mem_init(void) {
    D_09A4F0D4.unk0 = 0x10;
    D_09A4F0D4.unk4 = &D_09B795C0_download_task;
    D_09A4F0D4.unk8 = 0x10000;
    D_09A4F0D4.unkC = (Unk088AD1EC_0_C *)&D_09A4F0FC;
    D_09A4F0D4.unk10 = 0x400;
    D_09A4F0D4.unk14 = 1;
    D_09A4F0D4.unk16 = 3;
    func_088AD1EC(&D_09A4F0D4);
    return 0x10000;
}
