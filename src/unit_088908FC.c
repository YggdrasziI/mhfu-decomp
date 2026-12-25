/* unit_088908FC: 0x088908FC-0x08890B38 (ULES01213)
 *
 * Bounds (hypothesis): 1 function. Sets up three tables through
 * func_08811E18, copies D_08931ABC into them, fills six buffer pointers and
 * calls the initialisers of the record.
 *
 * func_08894B00 reads three arguments, but the original call sets only $a0:
 * it is declared without a prototype and called with one argument. arg1 and
 * arg2 are not used (the callers pass three arguments).
 */

#include "unk_draw.h"
#include "unk_text.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern const u16 D_08931ABC[];
extern s32 func_08811E18(Unk089CBBE0 *, s32, s32, u16, u16, u16, s32);
extern void func_08890B38(Unk08A631A8 *);
extern void func_08890BBC(Unk08A631A8 *);
extern void func_08890CE0(Unk08A631A8 *);
extern void func_08894B00();

void func_088908FC(Unk08A631A8 *arg0, u8 arg1, s32 arg2) {
    const u16 *src;
    u16 *dst;
    s32 i;
    Unk089CBBE0 *p;

    func_08811E18(D_089CBBE0, 3, 0x100, 0x100, 4, 0, -1);
    func_08811E18(D_089CBBE0, 4, 0x100, 0x100, 4, 0, -1);
    func_08811E18(D_089CBBE0, 5, 0x100, 0x100, 4, 0, -1);
    p = D_089CBBE0;
    *(u16 *)((char *)p + 0x5C) = 2;
    src = D_08931ABC;
    dst = *(u16 **)((char *)p + 0x58);
    for (i = 0; i < 0x40; i++) {
        *dst++ = *src++;
    }
    p = D_089CBBE0;
    *(u16 *)((char *)p + 0x74) = 2;
    src = D_08931ABC;
    dst = *(u16 **)((char *)p + 0x70);
    for (i = 0; i < 0x40; i++) {
        *dst++ = *src++;
    }
    p = D_089CBBE0;
    *(u16 *)((char *)p + 0x8C) = 2;
    src = D_08931ABC;
    dst = *(u16 **)((char *)p + 0x88);
    for (i = 0; i < 0x40; i++) {
        *dst++ = *src++;
    }
    arg0->unk140[0] = arg0->unk228[0];
    arg0->unk140[1] = arg0->unk228[1];
    arg0->unk140[2] = arg0->unk228[2];
    arg0->unk140[3] = arg0->unk228[3];
    arg0->unk140[4] = arg0->unk228[4];
    arg0->unk140[5] = arg0->unk228[5];
    arg0->unk130 = 0;
    func_08890B38(arg0);
    func_08890BBC(arg0);
    func_08890CE0(arg0);
    func_08894B00(arg0);
}
