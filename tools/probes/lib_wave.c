/* Probe: the GCC units of 0x0880B50C-0x0880D808, to compare the Linux build of
 * GCC 4.1.0 with BOOT.BIN function by function. Compiler check, not a unit. */

int func_0880CC64(unsigned long x) {
    return __builtin_clz(x);
}

int func_0880CC6C(unsigned long *y) {
    unsigned long x = *y;
    int k = __builtin_ctz(x);
    *y = x >> k;
    return k;
}

typedef unsigned long ULong;
typedef struct _Bigint {
    struct _Bigint *_next;
    int _k, _maxwds, _sign, _wds;
    ULong _x[1];
} _Bigint;

extern _Bigint *func_0880D8C4(void *ptr, int k);

_Bigint *func_0880CC84(void *ptr, int i) {
    _Bigint *b;

    b = func_0880D8C4(ptr, 1);
    b->_x[0] = i;
    b->_wds = 1;
    return b;
}

typedef union { double d; unsigned int i[2]; } U;
typedef struct { int pad[4]; int wds; } B;
extern double func_0880D400(B *a, int *e);

double func_0880D744(B *a, B *b) {
    U da, db;
    int k, kb, ka;

    da.d = func_0880D400(a, &ka);
    db.d = func_0880D400(b, &kb);
    k = ka - kb + 32 * (a->wds - b->wds);
    if (k > 0)
        da.i[1] += k * 0x100000;
    else {
        k = -k;
        db.i[1] += k * 0x100000;
    }
    return da.d / db.d;
}

/* func_0880B50C: gives a stream its buffer (newlib __smakebuf shape: unbuffered
 * one-byte buffer, else a 0x400-byte buffer from func_0880B70C; line buffering
 * when func_0880455C says yes for a character device) */

typedef struct {
    unsigned char *_base;
    int _size;
} Buf;

typedef struct {
    unsigned char *_p;      /* 0x00 */
    int _r;                 /* 0x04 */
    int _w;                 /* 0x08 */
    unsigned short _flags;           /* 0x0C */
    short _file;            /* 0x0E */
    Buf _bf;                /* 0x10 */
    int _lbfsize;           /* 0x18 */
    void *_cookie;          /* 0x1C */
    void *_read;            /* 0x20 */
    void *_write;           /* 0x24 */
    int (*_seek)();         /* 0x28 */
    void *_close;           /* 0x2C */
    char pad30[0x43 - 0x30];
    unsigned char _nbuf[1]; /* 0x43 */
    char pad44[0x4C - 0x44];
    int _blksize;           /* 0x4C */
} Stream;

typedef struct {
    int st_dev;             /* 0x00 */
    unsigned int st_mode;   /* 0x04 */
    char pad[0x40 - 0x08];
} Stat;

typedef struct {
    char pad[0x3C];
    void (*__cleanup)();    /* 0x3C */
} Reent;

extern Reent *func_0880B368(void);
extern int func_0880AD50(Reent *, int, Stat *);
extern void *func_0880B70C(Reent *, int);
extern int func_0880455C(int);
extern void func_0880A8C8(void *);
extern int func_0880EA8C(void *, int, int);

void func_0880B50C(Stream *fp) {
    unsigned int size;
    int couldbetty;
    void *p;
    Stat st;
    unsigned short fl;

    if (fp->_flags & 0x2) {
        fp->_bf._base = fp->_p = fp->_nbuf;
        fp->_bf._size = 1;
        return;
    }
    if (fp->_file < 0) {
        fl = fp->_flags;
        goto nostat;
    }
    if (func_0880AD50(func_0880B368(), fp->_file, &st) < 0) {
        fl = fp->_flags;
    nostat:
        couldbetty = 0;
        size = 0x400;
        fp->_flags = fl | 0x800;
    } else {
        couldbetty = (st.st_mode & 0xF000) == 0x2000;
        size = 0x400;
        if ((st.st_mode & 0xF000) == 0x8000 && fp->_seek == func_0880EA8C) {
            fp->_flags |= 0x400;
            fp->_blksize = 0x400;
        } else {
            fp->_flags |= 0x800;
        }
    }
    if ((p = func_0880B70C(func_0880B368(), size)) == 0) {
        fp->_flags |= 0x2;
        fp->_bf._base = fp->_p = fp->_nbuf;
        fp->_bf._size = 1;
    } else {
        func_0880B368()->__cleanup = func_0880A8C8;
        fp->_flags |= 0x80;
        fp->_bf._base = fp->_p = p;
        fp->_bf._size = size;
        if (couldbetty && func_0880455C(fp->_file)) {
            fp->_flags |= 0x1;
        }
    }
}
