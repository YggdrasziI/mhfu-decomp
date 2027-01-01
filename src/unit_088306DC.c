/* unit_088306DC: 0x088306DC-0x08830728 (ULES01213)
 *
 * Bounds (hypothesis): 1 reset (bytes, clear, copy), between unrelated code.
 */
#include "unk_ui.h"

typedef unsigned char u8;

extern void memset(void *p, int v, int n);
extern void func_08859AE4(void *a, void *b, int n);

void func_088306DC(Unk089CBBEC *p) {
    p->unk10F8 = 0;
    p->unk10F9 = 0;
    p->unk10FA = 0;
    memset(p->unkE28, 0, sizeof(p->unkE28));
    func_08859AE4(&p->unk500, p->unk0, 0x500);
}
