/* unit_08842628: 0x08842628-0x088428EC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_net.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A631A8 *D_08A631A8;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBE8 *D_089CBBE8;
extern Unk09A0B544 *D_09A0B544;

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08814674(Unk089CBBE4 *, float *, float *);
extern s32 func_088167F4(Unk089CBBE8 *, char *);
extern void func_088912BC(Unk08A631A8 *, s16, s16, char *);

static inline void mtx_identity(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0x0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

void func_08842628(Unk089CBBEC *arg0) {
    float mtx[16] __attribute__((aligned(16)));
    float in[4] __attribute__((aligned(16)));
    float out[4] __attribute__((aligned(16)));
    s32 i;
    Unk088CE05C *e;
    char *t;
    u16 w;

    func_08890DE8(D_08A631A8, 0x10, 0xE);
    func_08890E38(D_08A631A8, 0);
    for (i = 0; i < 4; i++) {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) continue;
        if (e->unk1E6 == D_089CC438->unk28) continue;
        if ((s32)((e->unk4 & 1) != 0) == 0) continue;
        if ((s32)((e->unk4 & 2) != 0) == 0) continue;
        if ((u8)func_08865BAC((UnkObj_A *)e) == 0) continue;
        if (e->unk1E8 == 0xC) continue;
        mtx_identity(mtx);
        in[0] = e->unk200.x;
        in[1] = 200.0f + e->unk200.y;
        in[2] = e->unk200.z;
        in[3] = 1.0f;
        func_08814674(D_089CBBE4, out, in);
        if (out[3] <= 0.0f) continue;
        if (out[0] >= 562.0f) continue;
        if (out[0] <= -50.0f) continue;
        if (out[1] >= 272.0f) continue;
        if (out[1] <= -20.0f) continue;
        t = D_09A0B544->unkBBC.unk4[*(u8 *)&e->unk1E6].unk8.unk0;
        w = func_088167F4(D_089CBBE8, t) * 4;
        func_088912BC(D_08A631A8, (s16)((u16)(u32)out[0] - w), (s16)(u32)out[1], t);
    }
}
