extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001714F0 — elevado automáticamente de 303 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001711B0` @0x00171456 (60 consecutive ticks of progress delta in || `FUN_00170820` also runs `FUN_001711B0`, `FUN_001712E0`, and, after more than */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001714F0_elev(uint32_t ecx)
{
    XB_COV(3483);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1714F0: ;
    /* 1714F0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1714F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1714F4: mov esi, dword ptr [0x73a514] */
    esi = U32(0x0073A514u, 0);
    /* 1714FA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1714FC: je 0x17161a */
    if (CC_E(fl)) goto L_17161A;
    /* 171502: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 171505: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 171507: je 0x17161a */
    if (CC_E(fl)) goto L_17161A;
    /* 17150D: movzx eax, word ptr [ecx + 0x2458] */
    eax = U16((ecx + 0x2458u), 0);
    /* 171514: mov edx, dword ptr [ecx + 0x18d0] */
    edx = U32((ecx + 0x18D0u), 0);
    /* 17151A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17151C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17151D: jle 0x17153b */
    if (CC_LE(fl)) goto L_17153B;
    /* 17151F: sub eax, dword ptr [esi + 8] */
    eax = lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 171522: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 171524: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 171528: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 17152C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 17152D: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17152F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 171531: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 171535: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 171539: jmp 0x171552 */
    goto L_171552;
L_17153B: ;
    /* 17153B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17153D: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 171541: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 171545: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 171546: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 171548: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17154A: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 17154E: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
L_171552: ;
    /* 171552: mov al, byte ptr [ecx + 0x245c] */
    SET_LO8(eax, U8((ecx + 0x245Cu), 0));
    /* 171558: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 17155A: je 0x171582 */
    if (CC_E(fl)) goto L_171582;
    /* 17155C: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17155F: jg 0x171582 */
    if (CC_G(fl)) goto L_171582;
    /* 171561: mov esi, dword ptr [0x73a514] */
    esi = U32(0x0073A514u, 0);
    /* 171567: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 17156A: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17156D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 171570: movzx edx, word ptr [edx + esi] */
    edx = U16((edx + esi), 0);
    /* 171574: cmp edx, dword ptr [ecx + 0x18d0] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x18D0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17157A: jne 0x17160b */
    if (CC_NE(fl)) goto L_17160B;
    /* 171580: jmp 0x1715ca */
    goto L_1715CA;
L_171582: ;
    /* 171582: mov edx, dword ptr [0x73a514] */
    edx = U32(0x0073A514u, 0);
    /* 171588: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 17158B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17158D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17158F: jbe 0x1715c0 */
    if (CC_BE(fl)) goto L_1715C0;
    /* 171591: mov edi, dword ptr [ecx + 0x18d0] */
    edi = U32((ecx + 0x18D0u), 0);
    /* 171597: mov esi, 0x30 */
    esi = 0x30u;
    /* 17159C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17159D: lea ecx, [ecx] */
    ecx = (ecx);
L_1715A0: ;
    /* 1715A0: movzx ebx, word ptr [esi + edx] */
    ebx = U16((esi + edx), 0);
    /* 1715A4: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1715A6: jge 0x1715b4 */
    if (CC_GE(fl)) goto L_1715B4;
    /* 1715A8: mov byte ptr [ecx + 0x245c], al */
    U8((ecx + 0x245Cu), 0) = (uint8_t)(LO8(eax));
    /* 1715AE: mov edx, dword ptr [0x73a514] */
    edx = U32(0x0073A514u, 0);
L_1715B4: ;
    /* 1715B4: mov ebx, dword ptr [edx + 0x10] */
    ebx = U32((edx + 0x10u), 0);
    /* 1715B7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1715B8: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1715BB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1715BD: jb 0x1715a0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1715A0; }
    /* 1715BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1715C0: ;
    /* 1715C0: mov al, byte ptr [ecx + 0x245c] */
    SET_LO8(eax, U8((ecx + 0x245Cu), 0));
    /* 1715C6: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1715C8: je 0x17160b */
    if (CC_E(fl)) goto L_17160B;
L_1715CA: ;
    /* 1715CA: movss xmm0, dword ptr [ecx + 0x10dc] */
    xm0.u[0] = U32((ecx + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1715D2: subss xmm0, dword ptr [ecx + 0x2454] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x2454u), 0);
    /* 1715DA: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1715DD: movss dword ptr [ecx + eax*4 + 0x19e0], xmm0 */
    U32((ecx + eax * 4 + 0x19E0u), 0) = xm0.u[0];
    /* 1715E6: movsx eax, byte ptr [ecx + 0x245c] */
    eax = SX8(U8((ecx + 0x245Cu), 0));
    /* 1715ED: mov edx, dword ptr [ecx + 0x10dc] */
    edx = U32((ecx + 0x10DCu), 0);
    /* 1715F3: mov dword ptr [ecx + 0x2454], edx */
    U32((ecx + 0x2454u), 0) = (uint32_t)(edx);
    /* 1715F9: mov esi, dword ptr [0x73a514] */
    esi = U32(0x0073A514u, 0);
    /* 1715FF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 171600: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 171602: div dword ptr [esi + 0x10] */
    { uint32_t lf_d = U32((esi + 0x10u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 171605: mov byte ptr [ecx + 0x245c], dl */
    U8((ecx + 0x245Cu), 0) = (uint8_t)(LO8(edx));
L_17160B: ;
    /* 17160B: mov ax, word ptr [ecx + 0x18d0] */
    SET_LO16(eax, U16((ecx + 0x18D0u), 0));
    /* 171612: mov word ptr [ecx + 0x2458], ax */
    U16((ecx + 0x2458u), 0) = (uint16_t)(LO16(eax));
    /* 171619: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_17161A: ;
    /* 17161A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17161B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17161E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y ecx+0x19E0[1024], ecx+0x2454[12]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_001714F0_nat(uint32_t ecx);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_001714F0(uint32_t ecx)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x001714F0U)) return fn_001714F0_elev(ecx); 
    if (!cmp_on_()) return fn_001714F0_nat(ecx);
    {
        uint8_t a_[1036], e_[1036]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(ecx+0x19E0), 0), 1024);
        memcpy(a_ + 1024, (void *)&U8((uint32_t)(ecx+0x2454), 0), 12);
        uint32_t re_, rn_;
        re_ = fn_001714F0_elev(ecx);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(ecx+0x19E0), 0), 1024); memcpy((void *)&U8((uint32_t)(ecx+0x19E0), 0), a_ + 0, 1024);
        memcpy(e_ + 1024, (void *)&U8((uint32_t)(ecx+0x2454), 0), 12); memcpy((void *)&U8((uint32_t)(ecx+0x2454), 0), a_ + 1024, 12);
        rn_ = fn_001714F0_nat(ecx); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 1714F0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(ecx+0x19E0), 0), e_ + 0, 1024)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 1714F0 zona 0 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(ecx+0x2454), 0), e_ + 1024, 12)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 1714F0 zona 1 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(ecx+0x19E0), 0), e_ + 0, 1024);
            memcpy((void *)&U8((uint32_t)(ecx+0x2454), 0), e_ + 1024, 12);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1714F0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
