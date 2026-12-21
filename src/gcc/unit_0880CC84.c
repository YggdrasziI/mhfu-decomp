/* unit_0880CC84: 0x0880CC84-0x0880CCB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 */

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
