/* unit_088B23E8: 0x088B23E8-0x088B2424 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2300 and unit_088B2424.
 *
 * Passes the sender address of the current message to func_088B3594.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *func_088AFE84(void);
extern void memset(void *, s32, s32);
extern void func_088AEF64(Unk088AEF64_0 *);
extern s32 func_088B3594(Unk088AEF64_0 *);

void func_088B23E8(void) {
    Unk088AEF64_0 own;

    func_088AFE84();
    memset(&own, 0, 8);
    func_088AEF64(&own);
    func_088B3594(&own);
}
