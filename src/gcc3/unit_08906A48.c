/* unit_08906A48: 0x08906A48-0x08906CD8 (ULES01213)
 *
 * The main thread: cuts its argument in strings, sets up the state of the C library (newlib's struct _reent), then calls the
 * constructors and main.
 * Bounds (hypothesis): 1 function between units of the start-up code. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 *
 * NonMatching: other instructions (the C library state is set up after the end of the function in the original, before it here).
 */

typedef unsigned int u32;
typedef unsigned short u16;

#define WEAK __attribute__((weak))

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

extern int D_09A4F064 WEAK;
extern const char D_08932BCC[]; /* "C" */

extern int module_start(int, void *);
extern void *_sbrk(int);
extern u32 strlen(const char *);
extern void *memset(void *, int, u32);
extern int func_0880C874(Reent *) WEAK;
extern int func_0880C690(int, Reent *);
extern int atexit(void (*)(void));
extern void exit(int);
extern void func_088CC560(void);
extern void func_088CC558(void);
extern int func_08897E1C(int, char **);
extern int sceKernelExitThread(int);
extern int sceKernelGetModuleIdByAddress(const void *);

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
    r->locale = D_08932BCC; \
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

    if (&D_09A4F064 == 0 || D_09A4F064 == 0) _sbrk(0);
    argc = 0;
    p = argp;
    while (p - argp < args) {
        argv[argc++] = p;
        p += strlen(p) + 1;
        if (argc >= 20) break;
    }
    argv[argc] = 0;
    if (func_0880C874) {
        func_0880C874(r);
    } else {
        INIT_REENT(r)
    }
    if (func_0880C690(sceKernelGetModuleIdByAddress((void *)module_start), r) >= 0) {
        /* the pointer to the state, in the data of the thread */
        __asm__ volatile("sw %0, 4($26)" : : "r"(r));
        atexit(func_088CC560);
        func_088CC558();
        exit(func_08897E1C(argc, argv));
    }
    sceKernelExitThread(1);
    return 1;
}
