/* unit_0880C874: 0x0880C874-0x0880CA00 (ULES01213)
 *
 * Initialises the reent of a thread, then clears its thread id. The assignments have the
 * order of newlib's _REENT_INIT_PTR, plus the one of _atexit0._next, which newlib 1.12.0
 * does not have (1.13.0 does). .rodata: the string "C" at 0x08910548.
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

extern void *memset(void *, int, unsigned int);

typedef struct {
    int count;     /* 0x0 */
    int value;     /* 0x4 */
} State;

typedef struct {
    /* 0x000 */ int _errno;
    /* 0x004 */ void *_stdin;
    /* 0x008 */ void *_stdout;
    /* 0x00C */ void *_stderr;
    /* 0x010 */ int _inc;
    /* 0x014 */ char _emergency[25];
    /* 0x030 */ int _current_category;
    /* 0x034 */ const char *_current_locale;
    /* 0x038 */ int __sdidinit;
    /* 0x03C */ void *__cleanup;
    /* 0x040 */ void *_result;
    /* 0x044 */ int _result_k;
    /* 0x048 */ void *_p5s;
    /* 0x04C */ void *_freelist;
    /* 0x050 */ int _cvtlen;
    /* 0x054 */ char *_cvtbuf;
    /* 0x058 */ unsigned int _unused_rand;
    /* 0x05C */ char *_strtok_last;
    /* 0x060 */ char _asctime_buf[26];
    /* 0x07C */ int _localtime_buf[9];
    /* 0x0A0 */ int _gamma_signgam;
    /* 0x0A8 */ unsigned long long _rand_next __attribute__((aligned(8)));
    /* 0x0B0 */ unsigned short _seed[3];
    /* 0x0B6 */ unsigned short _mult[3];
    /* 0x0BC */ unsigned short _add;
    /* 0x0C0 */ State _mblen_state;
    /* 0x0C8 */ State _mbtowc_state;
    /* 0x0D0 */ State _wctomb_state;
    /* 0x0D8 */ char _l64a_buf[8];
    /* 0x0E0 */ char _signal_buf[24];
    /* 0x0F8 */ int _getdate_err;
    /* 0x0FC */ State _mbrlen_state;
    /* 0x104 */ State _mbrtowc_state;
    /* 0x10C */ State _mbsrtowcs_state;
    /* 0x114 */ State _wcrtomb_state;
    /* 0x11C */ State _wcsrtombs_state;
    /* 0x124 */ char pad124[0x24];
    /* 0x148 */ void *_atexit;
    /* 0x14C */ void *_next;
    /* 0x150 */ int _ind;
    /* 0x154 */ void *_fns[32];
    /* 0x1D4 */ void *_fnargs[32];
    /* 0x254 */ unsigned int _fntypes;
    /* 0x258 */ void *_sig_func;
    /* 0x25C */ void *_glue_next;
    /* 0x260 */ int _niobs;
    /* 0x264 */ void *_iobs;
    /* 0x268 */ char __sf[3][0x5C];
    /* 0x37C */ int id; /* thread id, compared by func_0880C7E0 */
} Reent;

void func_0880C874(Reent *var) {
    int i;
    char *tmp_ptr;

    var->_errno = 0;
    var->_stdin = &var->__sf[0];
    var->_stdout = &var->__sf[1];
    var->_stderr = &var->__sf[2];
    var->_inc = 0;
    for (i = 0; i < sizeof(var->_emergency); ++i)
        var->_emergency[i] = 0;
    var->_current_category = 0;
    var->_current_locale = "C";
    var->__sdidinit = 0;
    var->__cleanup = 0;
    var->_result = 0;
    var->_result_k = 0;
    var->_p5s = 0;
    var->_freelist = 0;
    var->_cvtlen = 0;
    var->_cvtbuf = 0;
    var->_unused_rand = 0;
    var->_strtok_last = 0;
    var->_asctime_buf[0] = 0;
    tmp_ptr = (char *)&var->_localtime_buf;
    for (i = 0; i < sizeof(var->_localtime_buf); ++i)
        tmp_ptr[i] = 0;
    var->_gamma_signgam = 0;
    var->_rand_next = 1;
    var->_seed[0] = 0x330E;
    var->_seed[1] = 0xABCD;
    var->_seed[2] = 0x1234;
    var->_mult[0] = 0xE66D;
    var->_mult[1] = 0xDEEC;
    var->_mult[2] = 0x5;
    var->_add = 0xB;
    var->_mblen_state.count = 0;
    var->_mblen_state.value = 0;
    var->_mbtowc_state.count = 0;
    var->_mbtowc_state.value = 0;
    var->_wctomb_state.count = 0;
    var->_wctomb_state.value = 0;
    var->_mbrlen_state.count = 0;
    var->_mbrlen_state.value = 0;
    var->_mbrtowc_state.count = 0;
    var->_mbrtowc_state.value = 0;
    var->_mbsrtowcs_state.count = 0;
    var->_mbsrtowcs_state.value = 0;
    var->_wcrtomb_state.count = 0;
    var->_wcrtomb_state.value = 0;
    var->_wcsrtombs_state.count = 0;
    var->_wcsrtombs_state.value = 0;
    var->_l64a_buf[0] = 0;
    var->_signal_buf[0] = 0;
    var->_getdate_err = 0;
    var->_atexit = 0;
    var->_next = 0;
    var->_ind = 0;
    var->_fns[0] = 0;
    var->_fntypes = 0;
    var->_fnargs[0] = 0;
    var->_sig_func = 0;
    var->_glue_next = 0;
    var->_niobs = 0;
    var->_iobs = 0;
    memset(&var->__sf, 0, sizeof(var->__sf));
    var->id = 0;
}
