/* unit_088EF380: 0x088EF380-0x088EF3E0 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */

#include <stdio.h>
#include "jpeg-6b/jpeglib.h"

extern const JOCTET *D_09A521A0;
extern size_t D_09A521A4;

boolean func_088EF380(j_decompress_ptr cinfo) {
    cinfo->src->bytes_in_buffer = D_09A521A4;
    cinfo->src->next_input_byte = D_09A521A0;
    return TRUE;
}

void func_088EF3A8(j_decompress_ptr cinfo, long num_bytes) {
    if (num_bytes > 0) {
        cinfo->src->next_input_byte += num_bytes;
        cinfo->src->bytes_in_buffer -= num_bytes;
    }
}

void func_088EF3D8(j_decompress_ptr cinfo) {
}
