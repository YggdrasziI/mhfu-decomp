/* unit_088B1C34: 0x088B1C34-0x088B1CA8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1C28 and unit_088B1CA8.
 *
 * Callback queued by func_088B1AE0: copies the 0x14-byte result arg0, then
 * moves the record at D_09A4410C to state 1 (func_088B1BF8) when its byte
 * at +0xC is clear, else to state 2 with the error code at +0x10
 * (func_088B1C28).
 */
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Copied one member at a time through float registers: +0xC is a byte,
 * +0x10 a 16-bit error code. */
typedef struct {
    char unk0[0x23];
    u8 unk23;
    char unk24[2];
    u16 unk26;
} Record;

extern Unk09A2851C D_09A2851C;

extern void func_088B1BF8(Record *);
extern void func_088B1C28(Record *);

void func_088B1C34(Unk088B7078_4 arg0) {
    Record *r;

    r = (Record *)&D_09A2851C.unk1BA60[10];

    if (arg0.unkC == 0) {
        r->unk23 = 1;
        func_088B1BF8(r);
    } else {
        r->unk23 = 2;
        r->unk26 = arg0.unk10;
        func_088B1C28(r);
    }
}
