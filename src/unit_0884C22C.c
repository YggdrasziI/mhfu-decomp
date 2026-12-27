/* unit_0884C22C: 0x0884C22C-0x0884C7C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef int s32;
typedef unsigned int u32;

extern u32 *D_089CC000;
extern s32 func_0884C89C(Unk089CBFFC *, unsigned char);
extern void func_0884C914(Unk089CBFFC *);

void func_0884C22C(Unk089CBFFC *arg0) {
    if (func_0884C89C(arg0, 1) != 0) {
        *D_089CC000 = 0x23000001;
        D_089CC000++;
        *D_089CC000 = 0xDE000005;
        D_089CC000++;
        *D_089CC000 = 0x22000001;
        D_089CC000++;
        *D_089CC000 = 0xC0000000;
        D_089CC000++;
        *D_089CC000 = 0xC6000107;
        D_089CC000++;
        *D_089CC000 = 0xC9000100;
        D_089CC000++;
        *D_089CC000 = 0xC7000000;
        D_089CC000++;
        *D_089CC000 = 0x4A000000;
        D_089CC000++;
        *D_089CC000 = 0x4B000000;
        D_089CC000++;
        *D_089CC000 = 0x1C000001;
        D_089CC000++;
        *D_089CC000 = 0x1D000000;
        D_089CC000++;
        *D_089CC000 = 0x1F000001;
        D_089CC000++;
        *D_089CC000 = 0x50000001;
        D_089CC000++;
        *D_089CC000 = 0x5C000000;
        D_089CC000++;
        *D_089CC000 = 0x5D0000FF;
        D_089CC000++;
        *D_089CC000 = 0xE0FFFFFF;
        D_089CC000++;
        *D_089CC000 = 0xE1FFFFFF;
        D_089CC000++;
        func_0884C914(arg0);
    }
    if (func_0884C89C(arg0, 2) != 0) {
        *D_089CC000 = 0xDBFF4007;
        D_089CC000++;
        *D_089CC000 = 0x21000001;
        D_089CC000++;
        *D_089CC000 = 0xDF000032;
        D_089CC000++;
        *D_089CC000 = 0x17000000;
        D_089CC000++;
        func_0884C914(arg0);
    }
    if (func_0884C89C(arg0, 5) != 0) {
        *D_089CC000 = 0xDBFFC007;
        D_089CC000++;
        *D_089CC000 = 0x21000000;
        D_089CC000++;
        *D_089CC000 = 0x17000001;
        D_089CC000++;
        func_0884C914(arg0);
    }
    if (func_0884C89C(arg0, 6) != 0) {
        *D_089CC000 = 0xDBFF8007;
        D_089CC000++;
        *D_089CC000 = 0x21000001;
        D_089CC000++;
        *D_089CC000 = 0xDF000032;
        D_089CC000++;
        *D_089CC000 = 0x17000000;
        D_089CC000++;
        func_0884C914(arg0);
    }
    if (func_0884C89C(arg0, 0x12) != 0) {
        *D_089CC000 = 0x23000001;
        D_089CC000++;
        *D_089CC000 = 0xDE000005;
        D_089CC000++;
        *D_089CC000 = 0x22000001;
        D_089CC000++;
        *D_089CC000 = 0xC0000000;
        D_089CC000++;
        *D_089CC000 = 0xC6000101;
        D_089CC000++;
        *D_089CC000 = 0xC9000100;
        D_089CC000++;
        *D_089CC000 = 0xC7000000;
        D_089CC000++;
        *D_089CC000 = 0x4A000000;
        D_089CC000++;
        *D_089CC000 = 0x4B000000;
        D_089CC000++;
        *D_089CC000 = 0x1C000001;
        D_089CC000++;
        *D_089CC000 = 0x1D000000;
        D_089CC000++;
        *D_089CC000 = 0x17000000;
        D_089CC000++;
        func_0884C914(arg0);
    }
}
