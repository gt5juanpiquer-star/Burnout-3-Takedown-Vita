/* 0x001C6C10 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern float xb_xm0_ret;

uint32_t fn_001C6C10(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(4084);
    const uint32_t pool0_ = ecx, tipo0_ = eax;
    { extern void xk_pool_note(int, void *); xk_pool_note(0, __builtin_return_address(0)); }
    { static unsigned nw_; if ((nw_++ % 25) == 0 && nw_ < 400) { uint32_t h_ = U32(0x557E08u, 0), c_ = 0; while (h_ && h_ < 0x4000000u && c_ < 100000) { h_ = U32(h_, 0); c_++; } { extern void boot_log(const char *, ...); boot_log("POOLLIBRES llamada#%u libres=%u hsm=%X", nw_, c_, U32(0x567534u, 0)); } } }
    { extern unsigned xk_pool_alloc; extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); xk_pool_alloc++; if (xk_pool_alloc <= 110) { char ab[200]; ab[0] = 0; xk_anillo_txt3(0, ab, 200, 0, 5); boot_log("POOLALLOC #%u tipo=%X hsm=%X pg=%X | %s", xk_pool_alloc, eax, U32(0x567534u, 0), U32(0x557E24u, 0), ab); } }
    { extern volatile unsigned xk_ui_c; xk_ui_c++; }
    {   /*DIAG: nodos libres de la lista que se pide; si está vacía el original devuelve 8 y los llamadores escriben en direcciones bajas */
        extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int);
        static unsigned nv_, nl_; uint32_t rec_ = U32(pool0_, 0x2Cu) + (tipo0_ << 4) + 4u, lst_ = U32(rec_, 0), cab_ = lst_ ? U32(lst_, 0x10u) : 0, n_ = 0;
        while (cab_ && cab_ < 0x4000000u && n_ < 5000) { cab_ = U32(cab_, 0); n_++; }
        if (++nv_ % 400u == 0 && nl_ < 200) { nl_++; boot_log("POOLNODOS tipo=%X pool=%X libres=%u hsm=%X", tipo0_, pool0_, n_, U32(0x567534u, 0)); }
        if (n_ == 0) { static unsigned nz_; if (nz_++ < 40) { char ab[200]; ab[0] = 0; xk_anillo_txt3(0, ab, 200, 0, 6); boot_log("POOLVACIO #%u tipo=%X pool=%X lista=%X ra=%p | %s", nz_, tipo0_, pool0_, lst_, __builtin_return_address(0), ab); } }
    }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1C6C10: ;
    /* 1C6C10: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 1C6C13: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C16: mov ecx, dword ptr [eax + edx + 4] */
    ecx = U32((eax + edx + 0x4u), 0);
    /* 1C6C1A: lea edx, [eax + edx + 4] */
    edx = (eax + edx + 0x4u);
    /* 1C6C1E: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 1C6C21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C23: jne 0x1c6c34 */
    if (CC_NE(fl)) goto L_1C6C34;
    { extern void boot_log(const char *, ...); static unsigned ne; ne++; if (ne <= 12 || (ne % 100000) == 0) { extern unsigned xk_pool_alloc, xk_pool_free; boot_log("POOL1C6C10 totales: pedidos=%u liberados=%u", xk_pool_alloc, xk_pool_free); } boot_log("POOL1C6C10 AGOTADO n=%u pool=%X bucket=%X bloque=%X hsm=%X pg=%X", ne, ecx, edx, U32(edx, 4), U32(0x567534u, 0), U32(0x557E24u, 0)); }
    { static unsigned nd_; if (nd_++ < 3) { extern void boot_log(const char *, ...); uint32_t q_, bk_ = U32(pool0_, 0x2C); boot_log("POOLDUMP pool=%X tipo=%X cab: %X %X %X %X %X %X %X %X %X %X %X %X", pool0_, tipo0_, U32(pool0_,0), U32(pool0_,4), U32(pool0_,8), U32(pool0_,12), U32(pool0_,0x10), U32(pool0_,0x14), U32(pool0_,0x18), U32(pool0_,0x1C), U32(pool0_,0x20), U32(pool0_,0x24), U32(pool0_,0x28), U32(pool0_,0x2C)); for (q_ = 0; q_ < 0x10; q_++) boot_log("POOLDUMP bucket%u @%X: %X %X %X %X", q_, bk_ + q_*16u + 4u, U32(bk_ + q_*16u + 4u, 0), U32(bk_ + q_*16u + 4u, 4), U32(bk_ + q_*16u + 4u, 8), U32(bk_ + q_*16u + 4u, 12)); } }
    /* 1C6C25: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1C6C29: mov eax, 8 */
    eax = 0x8u;
    /* 1C6C2E: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 1C6C31: ret 4 */
    goto Lret;
L_1C6C34: ;
    /* 1C6C34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C6C35: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1C6C37: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 1C6C3A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C6C3C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6C3F: je 0x1c6c48 */
    if (CC_E(fl)) goto L_1C6C48;
    /* 1C6C41: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_1C6C48: ;
    /* 1C6C48: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1C6C4B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C4D: jne 0x1c6c61 */
    if (CC_NE(fl)) goto L_1C6C61;
    /* 1C6C4F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C6C51: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1C6C55: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C6C58: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C5B: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 1C6C5E: ret 4 */
    goto Lret;
L_1C6C61: ;
    /* 1C6C61: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C6C63: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C6C66: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1C6C6A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C6C6D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C70: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 1C6C73: ret 4 */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
