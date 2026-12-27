/* unit_088B826C: 0x088B826C-0x088B8320 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between func_088B81F8 (still in assembly) and
 * unit_088B8320.
 */

#include "unk_msg.h"
#include "unk_types_boot.h"

extern u8 func_088B8164(float);
extern s32 func_088B81F8(float);
extern s32 func_0889EADC(s32, s32, Unk0889EADC_2 *);

s32 func_088B826C(float f, s32 arg0, s32 arg1, Unk0889EADC_2 *src) {
    Unk0889EADC_2 t = { 0 };

    if (src != 0) {
        t = *src;
    }
    t.unk0[0] |= 0x1100;
    t.unk0[13] = func_088B8164(f) & 0xFF;
    t.unk0[9] = func_088B81F8(f);
    return func_0889EADC(arg0, arg1, &t);
}
