extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00173FA0 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — table. `FUN_00173C60` scans its caller-supplied node count and rejects nodes || `FUN_00173C60` type-5 scan before `FUN_00178310`, previously omitted. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00173FA0_elev(uint32_t ecx, uint32_t edx, uint32_t edi)
{
    XB_COV(3509);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_173FA0: ;
    /* 173FA0: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 173FA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173FA4: je 0x173fdb */
    if (CC_E(fl)) goto L_173FDB;
    /* 173FA6: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 173FA9: lea esp, [esp] */
    esp = (esp);
L_173FB0: ;
    /* 173FB0: movzx eax, cx */
    eax = LO16(ecx);
    /* 173FB3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 173FB6: mov al, byte ptr [esi + eax*2 + 3] */
    SET_LO8(eax, U8((esi + eax * 2 + 0x3u), 0));
    /* 173FBA: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 173FBC: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 173FC2: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 173FC4: je 0x173fdf */
    if (CC_E(fl)) goto L_173FDF;
    /* 173FC6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 173FC7: cmp cx, word ptr [edi + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((edi + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 173FCB: jb 0x173fd6 */
    if (CC_B(fl)) goto L_173FD6;
    /* 173FCD: mov al, byte ptr [edi + 0xe] */
    SET_LO8(eax, U8((edi + 0xEu), 0));
    /* 173FD0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 173FD2: je 0x173fdb */
    if (CC_E(fl)) goto L_173FDB;
    /* 173FD4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_173FD6: ;
    /* 173FD6: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 173FD9: jne 0x173fb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_173FB0; }
L_173FDB: ;
    /* 173FDB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 173FDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 173FDE: ret  */
    goto Lret;
L_173FDF: ;
    /* 173FDF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 173FE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 173FE2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00173FA0_nat(uint32_t ecx, uint32_t edx, uint32_t edi);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00173FA0(uint32_t ecx, uint32_t edx, uint32_t edi)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00173FA0U)) return fn_00173FA0_elev(ecx, edx, edi); 
    if (!cmp_on_()) return fn_00173FA0_nat(ecx, edx, edi);
    {
        uint32_t re_, rn_;
        re_ = fn_00173FA0_elev(ecx, edx, edi);
        rn_ = fn_00173FA0_nat(ecx, edx, edi); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 173FA0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 173FA0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
