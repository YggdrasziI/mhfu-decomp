/* unit_08906934: 0x08906934-0x08906A48 (ULES01213)
 *
 * Entry point: tells the kernel the SDK and compiler versions, then starts the main
 * thread. The weak symbols are optional settings of the program, tested by address.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef unsigned int u32;

#define WEAK __attribute__((weak))

extern u32 D_00000000 WEAK; /* defined nowhere: address 0, the block that sets it never runs */
extern char D_089B5384[] WEAK; /* thread name */
extern int D_089B5390 WEAK;    /* stack size, in KB */
extern int D_089B5394 WEAK;    /* priority */
extern u32 D_089B5398 WEAK;    /* attributes */
extern char D_08932BC0[];      /* "user_main" */

extern int sceKernelSetCompiledSdkVersion500_505(int);
extern int sceKernelSetCompilerVersion(int);
extern u32 sceKernelGetSystemTimeLow(void);
extern int sceKernelGetThreadId(void);
extern int sceKernelCreateThread(const char *, int (*)(int, char *), int, int, u32, void *);
extern int sceKernelStartThread(int, int, void *);
extern int func_08906A48(int, char *);

int module_start(int args, void *argp) {
    const char *name;
    int id;

    sceKernelSetCompiledSdkVersion500_505(0x5000010);
    sceKernelSetCompilerVersion(0x30306);
    if (&D_00000000) {
        u32 t = sceKernelGetSystemTimeLow();
        D_00000000 = t ^ (t << 11);
        D_00000000 = D_00000000 ^ sceKernelGetThreadId() ^ (u32)&D_00000000;
    }
    if (D_089B5384) {
        name = D_089B5384;
    } else {
        name = D_08932BC0;
    }
    id = sceKernelCreateThread(name, func_08906A48,
                               &D_089B5394 ? D_089B5394 : 0x20,
                               &D_089B5390 ? D_089B5390 << 10 : 0x40000,
                               &D_089B5398 ? D_089B5398 | 0x80000000 : 0x80000000, 0);
    sceKernelStartThread(id, args, argp);
    return 0;
}
