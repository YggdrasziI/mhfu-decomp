/* unit_08903A94: 0x08903A94-0x08903ECC (ULES01213)
 *
 * Bounds (hypothesis): 3 functions on the same structure, between the Metrowerks code and
 * the routine func_08903ED0. SHA-1 (initial state 0x67452301... in func_08903E60, 64-byte
 * blocks, 20-byte result). GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

typedef struct {
    /* 0x00 */ u32 state[5];
    /* 0x14 */ u16 used;   /* bytes waiting in buf */
    /* 0x16 */ u16 done;   /* set by func_08903C64: state is the result */
    /* 0x18 */ u64 total;  /* bytes */
    /* 0x20 */ u8 buf[64];
} Sha1; /* size 0x60 */

typedef union {
    u8 b[64];
    u32 w[16];
} Block;

/* one block, its words already in the byte order of the processor */
void func_08903ED0(u32 *block, Sha1 *ctx);

static __inline__ void copy(u8 *dst, const u8 *src, u32 n) {
    u32 i;

    for (i = 0; i < n; i++)
        *dst++ = *src++;
}

static __inline__ void swap(u32 *p, u32 n) {
    u32 i;

    for (i = 0; i < n; i++)
        p[i] = __builtin_allegrex_wsbw(p[i]);
}

/* func_08903A94: adds len bytes. */
int func_08903A94(Sha1 *ctx, const u8 *data, u32 len) {
    Block block;
    u32 n;

    if (ctx == 0 || data == 0)
        return 0x80000103;
    if (ctx->done)
        return 0x80000021;
    ctx->total += len;
    n = ctx->used + len;
    while (n >= 64) {
        if (ctx->used) {
            u32 left = 64 - ctx->used;

            copy(block.b, ctx->buf, ctx->used);
            copy(block.b + ctx->used, data, left);
            data += left;
            ctx->used = 0;
        } else {
            copy(block.b, data, 64);
            data += 64;
        }
        swap(block.w, 16);
        func_08903ED0(block.w, ctx);
        n -= 64;
    }
    if (n)
        copy(ctx->buf + ctx->used, data, n - ctx->used);
    ctx->used = n;
    return 0;
}

/* func_08903C64: writes the 20 bytes of the result to out; the first call does the
 * last blocks. The swap of 8 words also covers used, done and total. */
int func_08903C64(Sha1 *ctx, u8 *out) {
    Block block;
    u32 n;
    int i;
    u64 bits;

    if (ctx == 0 || out == 0)
        return 0x80000103;
    if (ctx->done == 0) {
        n = ctx->used;
        for (i = 0; i < 16; i++)
            block.w[i] = 0;
        copy(block.b, ctx->buf, n);
        block.b[n] = 0x80;
        if (n >= 56) {
            swap(block.w, 16);
            func_08903ED0(block.w, ctx);
            for (i = 0; i < 16; i++)
                block.w[i] = 0;
        }
        bits = ctx->total << 3;
        for (i = 0; i < 8; i++)
            block.b[56 + i] = bits >> (56 - i * 8);
        swap(block.w, 16);
        func_08903ED0(block.w, ctx);
        swap(ctx->state, 8);
        ctx->done = 1;
        for (i = 0; i < 64; i++)
            ctx->buf[i] = 0;
    }
    copy(out, (u8 *)ctx, 20);
    return 0;
}

/* func_08903E60: starts a computation. */
int func_08903E60(Sha1 *ctx) {
    if (ctx == 0)
        return 0x80000103;
    ctx->state[0] = 0x67452301;
    ctx->state[1] = 0xEFCDAB89;
    ctx->state[2] = 0x98BADCFE;
    ctx->state[3] = 0x10325476;
    ctx->state[4] = 0xC3D2E1F0;
    ctx->used = 0;
    ctx->done = 0;
    ctx->total = 0;
    return 0;
}
