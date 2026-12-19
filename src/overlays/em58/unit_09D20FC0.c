/* unit_09D20FC0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20FC0_em58.
 */
/* em58 overlay: 0x09D20FC0-0x09D20FE4.
 * Copies the animation id at 0x324 into 0x798 when it changed (and clears the
 * byte at 0x79A), then
 * runs func_09D21B58_em58. */

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

typedef struct {
    u8 unk0[8];
    s16 unk8;
    u8 unkA;
} Sub790;

extern void func_09D21B58_em58(u8 *self);

void func_09D20FC0_em58(u8 *self) {
    Sub790 *sub = (Sub790 *)(self + 0x790);

    if (*(u16 *)(self + 0x324) != sub->unk8) {
        sub->unkA = 0;
        sub->unk8 = *(u16 *)(self + 0x324);
    }
    func_09D21B58_em58(self);
}
