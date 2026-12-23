/* unit_0880B368: 0x0880B368-0x0880B38C (ULES01213)
 *
 * Bounds: 1 function between fwalk.c and locale.c of newlib. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]). Not newlib's: its getreent.c
 * returns _impure_ptr only.
 */

struct _reent;

extern struct _reent *_impure_ptr;

/* the block of the running thread */
register struct _reent **k0 asm("$26");

/* __getreent: word 1 of the block in $k0, or _impure_ptr when there is no
 * block or the word is 0. */
struct _reent *__getreent(void) {
    struct _reent *r = 0;

    if (k0)
        r = k0[1];
    if (!r)
        r = _impure_ptr;
    return r;
}
