/* unit_088B1668: 0x088B1668-0x088B1708 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B158C and unit_088B1708.
 *
 * Calls func_088B6964 when D_09A2851C.unk35A is set, copies the 8-byte key arg0
 * to D_09A29D3C and the 0xA4-byte block arg1 to D_09A2851C.unk1828, then calls
 * func_088B6B14(0x12).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

typedef struct {
    s8 b[8];
} Key;

extern Unk09A2851C D_09A2851C;
extern Key D_09A29D3C;

extern void func_088B6964(Key *, Unk09A29D44 *);
extern void func_088B6B14(s32);

void func_088B1668(Key *arg0, Unk09A29D44 *arg1) {
    if (D_09A2851C.unk35A) {
        func_088B6964(arg0, arg1);
    }
    D_09A29D3C = *arg0;
    D_09A2851C.unk1828 = *arg1;
    func_088B6B14(0x12);
}
