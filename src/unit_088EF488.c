/* unit_088EF488: 0x088EF488-0x088EF4A8 (ULES01213)
 *
 * Bounds (hypothesis): four empty functions; func_088EF4A8 right after stores their
 * addresses in a table (D_09A52100...), so they are default callbacks.
 */

#include <stdio.h>
#include "jpeg-6b/jpeglib.h"

void func_088EF488(j_common_ptr cinfo, int msg_level) {}
void func_088EF490(j_common_ptr cinfo) {}
void func_088EF498(j_common_ptr cinfo, char *buffer) {}
void func_088EF4A0(j_common_ptr cinfo) {}
