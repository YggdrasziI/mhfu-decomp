/* unit_09D264F8: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D264F8_em02.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* em02 overlay, 0x09D264F8: effect request every 60 frames. */

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
void func_09D264F8_em02(Unk089BE6B0 *obj);
}

/* Every 60 counts of the global counter, requests effect 0x33 200 units up. */
void func_09D264F8_em02(Unk089BE6B0 *obj) {
    Vec pos;

    if (D_089CC438->unk1C % 60 == 0) {
        pos.x = 0.0f;
        pos.y = 200.0f;
        pos.z = 0.0f;
        func_09C60E48(obj, 3, 0x33, &pos, 2.0f);
    }
}
