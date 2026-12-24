/* unit_088D71F0: 0x088D71F0-0x088D722C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;

u16 func_088147C8(Unk089CBBE4 *);
extern Unk089CBBE4 *D_089CBBE4;

s32 func_088D71F0(UnkObj_A *arg0) {
    return (*(u16 *)((char *)arg0 + 0x49C) + (func_088147C8(D_089CBBE4) & 0xFFFF)) & 0xFFFF;
}
