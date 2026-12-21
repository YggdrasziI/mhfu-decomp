/* unit_0880D744: 0x0880D744-0x0880D808 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 */

typedef union { double d; unsigned int i[2]; } U;
typedef struct { int pad[4]; int wds; } B;
extern double func_0880D400(B *a, int *e);

double func_0880D744(B *a, B *b) {
    U da, db;
    int k;
    /* one array, not two ints: GCC 4.1 orders same-size stack variables with
     * qsort and no tie-break, so the hosts' qsort decides their slots */
    int e[2]; /* e[0]: a, e[1]: b */

    da.d = func_0880D400(a, &e[0]);
    db.d = func_0880D400(b, &e[1]);
    k = e[0] - e[1] + 32 * (a->wds - b->wds);
    if (k > 0)
        da.i[1] += k * 0x100000;
    else {
        k = -k;
        db.i[1] += k * 0x100000;
    }
    return da.d / db.d;
}
