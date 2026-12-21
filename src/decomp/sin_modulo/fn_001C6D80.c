// @difftest args=eax:u32 ret=u32 globales=D_0035DA48:u8,D_004A1E90:idx4 calls=fn_0034FD40:ecx,edx,s0:pop|fn_001D8110:s0,s1,s2,s3
/* 0x001C6D80 — si D_0035DA48 no tiene el bit 0x10 copia 8 dwords de 0x4A1EA0 a 0x360D78; llama fn_0034FD40(edx=0x4A1EA0,
 * ecx=0xBE, 8); luego fn_001D8110([0x3A7FE8 + D_004A1E90*12], D_004A1F5C, 0x753328, 0x18) y pone D_004A1F5C = 0.
 * Devuelve lo que devolvió fn_001D8110. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */

uint32_t fn_001C6D80(uint32_t eax_0)
{
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 1C6D80"); }
    (void)eax_0;
    if (!(U8(0x0035DA48, 0) & 0x10)) {
        for (uint32_t i = 0; i < 8; i++) U32(0x00360D78, i * 4) = U32(0x004A1EA0, i * 4);
    }
    /* 17-nov: x86 = mov edx,0x4A1EA0 / mov ecx,0xBE; fn_0034FD40(ecx=índice, edx=datos, cuenta). Antes iban cambiados: carga de
     * constantes en el índice 0x4A1EA0 con datos de la dirección 0xBE cada vez que se vaciaba la cola de cuadros 2D. */
#ifdef XB_PRUEBA
    fn_0034FD40(0xBE, 0x004A1EA0u, 8);
#else
    {   /* (18-dic) la proyección 2D (c190-c191) casi nunca cambia entre vaciados del HUD: si es la misma que la última que se cargó aquí y
         * desde entonces nadie ha cargado constantes (d3d_kgen igual), la carga es redundante y se salta (35 vaciados por fotograma) */
        extern volatile uint32_t d3d_kgen; static uint32_t kg_ = 0xFFFFFFFFu, ult_[8]; uint32_t k_, igual_ = (d3d_kgen == kg_);
        for (k_ = 0; igual_ && k_ < 8u; k_++) igual_ = U32(0x004A1EA0u, k_ * 4u) == ult_[k_];
        if (!igual_) { fn_0034FD40(0xBE, 0x004A1EA0u, 8); for (k_ = 0; k_ < 8u; k_++) ult_[k_] = U32(0x004A1EA0u, k_ * 4u); kg_ = d3d_kgen; } }
#endif
    { extern void xk_cur_chk(const char *); xk_cur_chk("tras 34FD40"); }
    uint32_t p = U32(0x004A1F5C, 0);
    uint32_t idx = U32(0x004A1E90, 0);
    if (xk_diagp) {   /* DIAG (17-nov): el HUD sale al empezar y desaparece al rato: proyección 2D (0x4A1EA0, 8 palabras) y recuento de vaciados */
        extern void boot_log(const char *, ...); extern unsigned long long xk_us(void); static uint32_t ant_[8]; static unsigned nc_, nv_, nf_, ncb_; static unsigned long long t_;
        int k_, cambia_ = 0; for (k_ = 0; k_ < 8; k_++) if (U32(0x004A1EA0u, 4u * k_) != ant_[k_]) cambia_ = 1;
        if (cambia_ && ncb_++ < 40) boot_log("HUD2D proyeccion 4A1EA0 = %08X %08X %08X %08X %08X %08X %08X %08X (antes %08X %08X ...) idx=%u", U32(0x004A1EA0u, 0), U32(0x004A1EA0u, 4), U32(0x004A1EA0u, 8), U32(0x004A1EA0u, 12), U32(0x004A1EA0u, 16), U32(0x004A1EA0u, 20), U32(0x004A1EA0u, 24), U32(0x004A1EA0u, 28), ant_[0], ant_[1], idx);
        for (k_ = 0; k_ < 8; k_++) ant_[k_] = U32(0x004A1EA0u, 4u * k_);
        nf_++; nv_ += p; if (idx != 0) nc_++; { static unsigned np_, vp_; extern unsigned xk_hud_np, xk_hud_vp; if (U32(0x004A1EA0u, 0) == 0x3B4CCCCDu) { xk_hud_np++; xk_hud_vp += p; } (void)np_; (void)vp_; }
        if (xk_us() - t_ > 10000000ull) { { extern unsigned xk_hud_np, xk_hud_vp; boot_log("HUD2D/10s PANTALLA vaciados=%u vertices=%u", xk_hud_np, xk_hud_vp); xk_hud_np = xk_hud_vp = 0; } boot_log("HUD2D/10s vaciados=%u vertices=%u prim!=0:%u tipo=%X [35DA48]=%02X 360D78=%08X %08X", nf_, nv_, nc_, U32(0x003A7FE8, idx * 12), U8(0x0035DA48, 0), U32(0x00360D78u, 0), U32(0x00360D78u, 4)); nf_ = nv_ = nc_ = 0; t_ = xk_us(); }
    }
    uint32_t r = fn_001D8110(U32(0x003A7FE8, idx * 12), p, 0x00753328u, 0x18);
    { extern void xk_cur_chk(const char *); xk_cur_chk("tras 1D8110"); }
    U32(0x004A1F5C, 0) = 0;
    return r;
}
