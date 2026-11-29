/* unit_09C1A308: 0x09C1A308-0x09C1A358, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A308_demo_sub.
 */

/* func_09C1A308_demo_sub: create the event flag of a demo_sub context once. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_09C1B5B0_demo_sub[];
extern s32 sceKernelCreateEventFlag(const char *, s32, s32, void *);

void func_09C1A308_demo_sub(char *arg0, s32 arg1)
{
    if (*(u8 *)arg0 == 0) {
        *(u8 *)arg0 = 1;
        *(u16 *)(arg0 + 2) = arg1;
        *(s32 *)(arg0 + 0x830) = sceKernelCreateEventFlag(D_09C1B5B0_demo_sub, 0x200, 0, 0);
    }
}
