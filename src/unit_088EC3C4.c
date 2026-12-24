/* unit_088EC3C4: 0x088EC3C4-0x088EC3E0 (ULES01213)
 *
 * jpeg_open_backing_store of the JPEG library's system-dependent memory
 * functions: no temporary file, the error JERR_NO_BACKING_STORE (49).
 * Bounds (hypothesis): 1 small function.
 */

typedef struct CInfo CInfo;

typedef struct {
    /* 0x00 */ void (*error_exit)(CInfo *);
    char pad4[0x10];
    /* 0x14 */ int msg_code;
} ErrorMgr;

struct CInfo {
    /* 0x00 */ ErrorMgr *err;
};

void jpeg_open_backing_store(CInfo *cinfo, void *info, long total_bytes_needed) {
    cinfo->err->msg_code = 49;
    (*cinfo->err->error_exit)(cinfo);
}
