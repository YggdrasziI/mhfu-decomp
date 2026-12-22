/* Probe: the start-up code (0x08906934-0x08906D08) and small functions of the
 * graphics library after it, written from their assembly. module_start is
 * func_08906934, module_stop func_08906CD8. The weak symbols are tested by address.
 * python tools/psp/compiler_probe.py tools/probes/start.c --cc <compiler> -- <flags>
 * Source shapes: -DN=0..3 (thread name), -DL=0..1 (thread arguments in locals),
 * -DW=0..2 (argument loop).
 */
#ifndef N
#define N 0
#endif
#ifndef L
#define L 0
#endif
#ifndef W
#define W 0
#endif

typedef unsigned int u32;
typedef unsigned short u16;

#define WEAK __attribute__((weak))

extern u32 guard WEAK; /* undefined in the image: address 0 */
extern char D_089B5384[] WEAK;
extern int D_089B5390 WEAK;
extern int D_089B5394 WEAK;
extern u32 D_089B5398 WEAK;
extern int D_09A4F064 WEAK;
extern void (*D_0890F934)(void) WEAK;

extern int sceKernelSetCompiledSdkVersion500_505(int);
extern int sceKernelSetCompilerVersion(int);
extern u32 sceKernelGetSystemTimeLow(void);
extern int sceKernelGetThreadId(void);
extern int sceKernelCreateThread(const char *, int (*)(int, char *), int, int, u32, void *);
extern int sceKernelStartThread(int, int, void *);
extern int sceKernelExitThread(int);
extern int sceKernelGetModuleIdByAddress(const void *);
extern void *memset(void *, int, u32);

int func_08906A48(int args, char *argp);

int func_08906934(int args, void *argp) {
    int id;

    sceKernelSetCompiledSdkVersion500_505(0x5000010);
    sceKernelSetCompilerVersion(0x30306);
    if (&guard) {
        u32 t = sceKernelGetSystemTimeLow();
        guard = t ^ (t << 11);
        guard = guard ^ sceKernelGetThreadId() ^ (u32)&guard;
    }
#if N == 0
#define NAME (D_089B5384 ? D_089B5384 : "user_main")
#elif N == 1
#define NAME (D_089B5384 ?: "user_main")
#else
#define NAME name
#endif
#define PRIO (&D_089B5394 ? D_089B5394 : 0x20)
#define STACK (&D_089B5390 ? D_089B5390 << 10 : 0x40000)
#define ATTR (&D_089B5398 ? D_089B5398 | 0x80000000 : 0x80000000)
    {
#if N == 2
        const char *name = D_089B5384;
        if (name == 0) name = "user_main";
#elif N == 3
        const char *name;
        if (D_089B5384) name = D_089B5384; else name = "user_main";
#endif
#if L == 1
        int prio = PRIO;
        int stack = STACK;
        u32 attr = ATTR;
        id = sceKernelCreateThread(NAME, func_08906A48, prio, stack, attr, 0);
#else
        id = sceKernelCreateThread(NAME, func_08906A48, PRIO, STACK, ATTR, 0);
#endif
    }
    sceKernelStartThread(id, args, argp);
    return 0;
}

/* shape of newlib's struct _reent and _REENT_INIT_PTR (offsets from the code) */
typedef struct { int count; int value; } MbState;
typedef struct Reent {
    int err;
    void *in, *out, *errf;
    int inc;
    char emergency[25];
    int category;            /* 0x30 */
    const char *locale;
    int sdidinit;
    void *cleanup;
    void *result;            /* 0x40 */
    int result_k;
    void *p5s;
    void *freelist;
    int cvtlen;              /* 0x50 */
    char *cvtbuf;
    u32 unused_rand;
    char *strtok_last;
    char asctime_buf[26];    /* 0x60 */
    int tm[9];               /* 0x7C */
    int signgam;             /* 0xA0 */
    unsigned long long rand_next; /* 0xA8 */
    u16 seed[3], mult[3], add;
    MbState mblen, mbtowc, wctomb; /* 0xC0 */
    char l64a[8];            /* 0xD8 */
    char signal[24];         /* 0xE0 */
    int getdate_err;         /* 0xF8 */
    MbState mbrlen, mbrtowc, mbsrtowcs, wcrtomb, wcsrtombs; /* 0xFC */
    int pad124[9];
    void *atexit;            /* 0x148 */
    struct { void *next; int ind; void *fns[32]; void *args[32]; u32 types; } atexit0;
    void *sig_func;          /* 0x258 */
    struct { void *next; int niobs; void *iobs; } sglue;
    char sf[3][0x5C];        /* 0x268 */
    int unk37C;
} Reent;

extern void func_08804290(int);
extern u32 func_0880EDF8(const char *);
extern int func_0880C874(Reent *) WEAK;
extern int func_0880C690(int, Reent *);
extern int func_08808ACC(void (*)(void));
extern void func_088CC560(void);
extern void func_088CC558(void);
extern int func_08897E1C(int, char **);
extern void func_0880A4B4(int);

#define INIT_REENT(r) { \
    int i; \
    char *p; \
 \
    r->err = 0; \
    r->in = r->sf[0]; \
    r->out = r->sf[1]; \
    r->errf = r->sf[2]; \
    r->inc = 0; \
    for (i = 0; i < 25; ++i) r->emergency[i] = 0; \
    r->category = 0; \
    r->locale = "C"; \
    r->sdidinit = 0; \
    r->cleanup = 0; \
    r->result = 0; \
    r->result_k = 0; \
    r->p5s = 0; \
    r->freelist = 0; \
    r->cvtlen = 0; \
    r->cvtbuf = 0; \
    r->unused_rand = 0; \
    r->strtok_last = 0; \
    r->asctime_buf[0] = 0; \
    p = (char *)&r->tm; \
    for (i = 0; i < sizeof(r->tm); ++i) p[i] = 0; \
    r->signgam = 0; \
    r->rand_next = 1; \
    r->seed[0] = 0x330E; \
    r->seed[1] = 0xABCD; \
    r->seed[2] = 0x1234; \
    r->mult[0] = 0xE66D; \
    r->mult[1] = 0xDEEC; \
    r->mult[2] = 0x0005; \
    r->add = 0x000B; \
    r->mblen.count = 0; \
    r->mblen.value = 0; \
    r->mbtowc.count = 0; \
    r->mbtowc.value = 0; \
    r->wctomb.count = 0; \
    r->wctomb.value = 0; \
    r->mbrlen.count = 0; \
    r->mbrlen.value = 0; \
    r->mbrtowc.count = 0; \
    r->mbrtowc.value = 0; \
    r->mbsrtowcs.count = 0; \
    r->mbsrtowcs.value = 0; \
    r->wcrtomb.count = 0; \
    r->wcrtomb.value = 0; \
    r->wcsrtombs.count = 0; \
    r->wcsrtombs.value = 0; \
    r->l64a[0] = 0; \
    r->signal[0] = 0; \
    r->getdate_err = 0; \
    r->atexit = 0; \
    r->atexit0.next = 0; \
    r->atexit0.ind = 0; \
    r->atexit0.fns[0] = 0; \
    r->atexit0.types = 0; \
    r->atexit0.args[0] = 0; \
    r->sig_func = 0; \
    r->sglue.next = 0; \
    r->sglue.niobs = 0; \
    r->sglue.iobs = 0; \
    memset(&r->sf, 0, sizeof(r->sf)); \
    r->unk37C = 0; \
}

int func_08906A48(int args, char *argp) {
    char *argv[20];
    Reent reent;
    int argc;
    char *p;
    Reent *r = &reent;

    if (&D_09A4F064 == 0 || D_09A4F064 == 0) func_08804290(0);
    argc = 0;
    p = argp;
#if W == 0
    while (p - argp < args) {
        argv[argc++] = p;
        p += func_0880EDF8(p) + 1;
        if (argc >= 20) break;
    }
#elif W == 1
    while (argc < 20 && p - argp < args) {
        argv[argc] = p;
        p += func_0880EDF8(p) + 1;
        argc++;
    }
#else
    for (; argc < 20; argc++) {
        if (p - argp >= args) break;
        argv[argc] = p;
        p += func_0880EDF8(p) + 1;
    }
#endif
    argv[argc] = 0;
    if (func_0880C874) {
        func_0880C874(r);
    } else {
        INIT_REENT(r)
    }
    if (func_0880C690(sceKernelGetModuleIdByAddress((void *)func_08906934), r) >= 0) {
        __asm__ volatile("sw %0, 4($26)" : : "r"(r));
        func_08808ACC(func_088CC560);
        func_088CC558();
        func_0880A4B4(func_08897E1C(argc, argv));
    }
    sceKernelExitThread(1);
    return 1;
}

int func_08906CD8(void) {
    if (&D_0890F934) D_0890F934();
    return 0;
}

/* graphics library */
typedef struct { u32 *start; u32 *base; u32 *cur; u32 *end; char pad[0xC0]; int unkD0; } List;
extern List *D_09A5E7F8;
extern int D_09A5E7C8, D_09A5E7CC;
extern int sceGeDrawSync(int);
extern int sceGeListSync(int, int);
extern int func_08908598(List *, int, int);
extern int func_089087C0(List *, int);

void func_0890768C(float a) {
    List *l = D_09A5E7F8;
    union { float f; u32 u; } x;
    x.f = a;
    *l->cur++ = (x.u >> 8) | 0x5B000000;
}

void func_08907638(int a, int b) {
    List *l = D_09A5E7F8;
    *l->cur++ = ((b << 8) | a) | 0x36000000;
}

void func_08907664(int a) {
    List *l = D_09A5E7F8;
    *l->cur++ = (a & 7) | 0x53000000;
}

void func_0890781C(u32 *p) { D_09A5E7F8->cur = p; }

void func_08907B54(int a) { D_09A5E7F8->unkD0 = a; }

int func_08907C44(int a, int b) { return func_08908598(D_09A5E7F8, a, b); }

int func_08907D40(int a) { return func_089087C0(D_09A5E7F8, a); }

void func_089086D0(List *l, int a) { 
    if (a) *l->cur++ = 0x9B000000;
    else *l->cur++ = 0x9B000001;
 }

void *func_08908A8C(char *p) { return p ? p + 0x10 : 0; }
