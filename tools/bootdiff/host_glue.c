/* host_glue.c — pegamento para compilar el núcleo (xkernel.c, xespacio.c, boot_prep.c) en el Mac como biblioteca:
 * boot_log va a una devolución de llamada y xk_llamar invoca una importación por ordinal. */
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>

#include "xkernel.h"

static void (*cb)(const char *);
void boot_log_set(void (*f)(const char *)) { cb = f; }
void boot_log(const char *fmt, ...)
{
    char buf[600];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof buf, fmt, ap);
    va_end(ap);
    if (cb) cb(buf); else puts(buf);
}
uint32_t xk_llamar(unsigned ord, const uint32_t *a)
{
    uint32_t (*f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = xk_resolver(ord);
    return f ? f(a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7], a[8], a[9]) : 0;
}
unsigned char xb_mmio[0x2000000];
void (*xb_fn_dir(unsigned d))(void) { (void)d; return 0; }
