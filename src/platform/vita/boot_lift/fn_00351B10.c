/* 0x00351B10 — elevado automáticamente de 358 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <stdio.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
static unsigned long long wt0_valla;
extern void fn_00351830(void);
extern void fn_003518F0(void);
extern void fn_00351920(void);
extern void fn_00351AA0(void);
extern void fn_00351F70(void);
extern uint32_t fn_00351DD0(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00351B10(uint32_t eax, uint32_t a_s0)
{
    XB_COV(8509);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_351B10: ;
    { extern void boot_log(const char *, ...); static unsigned nd_; uint32_t s_ = U32(0x0035FEE8u, 0); if (nd_++ < 6 || U32(0x35DA40u, 0) < 0x1000000u) boot_log("DIAG351B10 eax=%X a_s0=%X dev0=%X dev4=%X st=%X [+28]=%X [+2C]=%X [+30]=%X [[+30]]=%X", eax, a_s0, U32(0x35DA40u, 0), U32(0x35DA44u, 0), s_, U32(s_ + 0x28u, 0), U32(s_ + 0x2Cu, 0), U32(s_ + 0x30u, 0), U32(U32(s_ + 0x30u, 0), 0)); } /*DIAG*/
    /* 351B10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351B11: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 351B17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351B18: mov edi, eax */
    edi = eax;
    /* 351B1A: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 351B1D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 351B1F: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 351B22: mov edx, eax */
    edx = eax;
    /* 351B24: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351B26: mov ecx, eax */
    ecx = eax;
    /* 351B28: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351B2A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351B2C: jae 0x351c4f */
    if (CC_AE(fl)) goto L_351C4F;
    /* 351B32: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351B34: jne 0x351b3d */
    if (CC_NE(fl)) goto L_351B3D;
    /* 351B36: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 351B38: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
L_351B3D: ;
    /* 351B3D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351B3E: mov eax, edi */
    eax = edi;
    /* 351B40: call 0x351920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351920)(eax);
    /* 351B45: mov ebp, eax */
    ebp = eax;
    /* 351B47: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 351B49: je 0x351c4e */
    if (CC_E(fl)) goto L_351C4E;
    /* 351B4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351B51: call 0x351aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351AA0)(eax, esi);
    /* 351B56: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 351B58: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351B5A: ja 0x351b5f */
    if (CC_A(fl)) goto L_351B5F;
    /* 351B5C: add eax, dword ptr [esi + 0x44] */
    eax = lf_add(&fl, eax, U32((esi + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
L_351B5F: ;
    /* 351B5F: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 351B62: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351B64: ja 0x351b69 */
    if (CC_A(fl)) goto L_351B69;
    /* 351B66: add ecx, dword ptr [esi + 0x44] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
L_351B69: ;
    /* 351B69: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351B6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351B6C: js 0x351c13 */
    if (CC_S(fl)) goto L_351C13;
    /* 351B72: cmp ecx, 0x2400 */
    (void)lf_sub(&fl, ecx, 0x2400u, 0xFFFFFFFFu, 0x80000000u);
    /* 351B78: jb 0x351c13 */
    if (CC_B(fl)) goto L_351C13;
    /* 351B7E: mov eax, dword ptr [esi + 0x19fc] */
    eax = U32((esi + 0x19FCu), 0);
    /* 351B84: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351B86: je 0x351bb4 */
    if (CC_E(fl)) goto L_351BB4;
    /* 351B88: emms  */
    /* 351B8A: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 351B8E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351B8F: mov dword ptr [esi + 0x1a00], edi */
    U32((esi + 0x1A00u), 0) = (uint32_t)(edi);
    /* 351B95: call dword ptr [esi + 0x19fc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x19FCu), 0))(P_U32(esp, 0));
    /* 351B9B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 351B9E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351BA0: call 0x351aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351AA0)(eax, esi);
    /* 351BA5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351BA6: call 0x3518f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003518F0)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 351BAB: cmp eax, 0x2000 */
    (void)lf_sub(&fl, eax, 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351BB0: jb 0x351c17 */
    if (CC_B(fl)) goto L_351C17;
    /* 351BB2: jmp 0x351bb8 */
    goto L_351BB8;
L_351BB4: ;
    /* 351BB4: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
L_351BB8: ;
    /* 351BB8: mov edi, dword ptr [ebp + 4] */
    edi = U32((ebp + 0x4u), 0);
    /* 351BBB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351BBD: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 351BC0: mov dword ptr [esi + 0x1dd0], eax */
    U32((esi + 0x1DD0u), 0) = (uint32_t)(eax);
    /* 351BC6: jne 0x351bd2 */
    if (CC_NE(fl)) goto L_351BD2;
    /* 351BC8: mov dword ptr [edi + 0x10], 0x40110 */
    U32((edi + 0x10u), 0) = (uint32_t)(0x40110u);
    /* 351BCF: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
L_351BD2: ;
    /* 351BD2: mov ebx, 0x40100 */
    ebx = 0x40100u;
    /* 351BD7: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 351BDA: mov dword ptr [edi + 0x1c], 5 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(0x5u);
    { extern void xk_hq_espejo(uint32_t, uint32_t); xk_hq_espejo(edi + 0x10u, 16u); }      /* cola propia: el parche de la valla también en la copia */
    /* 351BE1: call 0x351f70 */
    xb_pila_sp = esp - 16;
    { extern volatile unsigned xk_vac_sitio; xk_vac_sitio = 1; }
    eax = ((lfs_uint32_t_v)fn_00351F70)();
    /* 351BE6: mov eax, 1 */
    eax = 0x1u;
    /* 351BEB: call 0x351aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351AA0)(eax, esi);
    /* 351BF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351BF1: call 0x3518f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003518F0)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 351BF6: cmp eax, 0x2000 */
    (void)lf_sub(&fl, eax, 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351BFB: jae 0x351c54 */
    if (CC_AE(fl)) goto L_351C54;
    /* 351BFD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351BFF: mov dword ptr [edi + 0x10], ebx */
    U32((edi + 0x10u), 0) = (uint32_t)(ebx);
    /* 351C02: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 351C05: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 351C08: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    { extern void xk_hq_espejo(uint32_t, uint32_t); xk_hq_espejo(edi + 0x10u, 16u); }
    /* 351C0B: call 0x351f70 */
    xb_pila_sp = esp - 16;
    { extern volatile unsigned xk_vac_sitio; xk_vac_sitio = 2; }
    eax = ((lfs_uint32_t_v)fn_00351F70)();
    /* 351C10: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
L_351C13: ;
    /* 351C13: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
L_351C17: ;
    /* 351C17: mov eax, dword ptr [esi + 0x19fc] */
    eax = U32((esi + 0x19FCu), 0);
    /* 351C1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351C1F: je 0x351c39 */
    if (CC_E(fl)) goto L_351C39;
    /* 351C21: emms  */
    /* 351C23: or ebx, 0x80000000 */
    ebx = lf_logic(&fl, ebx | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351C29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351C2A: mov dword ptr [esi + 0x1a00], edi */
    U32((esi + 0x1A00u), 0) = (uint32_t)(edi);
    /* 351C30: call dword ptr [esi + 0x19fc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x19FCu), 0))(P_U32(esp, 0));
    /* 351C36: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_351C39: ;
    /* 351C39: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 351C3C: mov esi, dword ptr [esi + 0x2c] */
    esi = U32((esi + 0x2Cu), 0);
    /* 351C3F: mov eax, esi */
    eax = esi;
    /* 351C41: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    { extern unsigned long long sceKernelGetProcessTimeWide(void); wt0_valla = sceKernelGetProcessTimeWide(); }
L_351C43: ;
    /* (16-nov) vigía general: si en 2 s la valla no llega y la GPU emulada está ociosa, no llegará nunca (cuelgue + C2 en carrera): se da por cumplida */
    { extern unsigned long long sceKernelGetProcessTimeWide(void); extern int xk_gpu_ociosa(void); extern void boot_log(const char *, ...); static unsigned cw_, nv_; unsigned long long dt_; if ((++cw_ & 0x3Fu) == 0 && (dt_ = sceKernelGetProcessTimeWide() - wt0_valla) > 2000000ull && xk_gpu_ociosa()  /* solo con la GPU parada: darla por cumplida con la GPU aún leyendo hizo que el juego reutilizara memoria en uso (C2 al empezar la carrera, 16-nov) */) { if (nv_++ < 20) boot_log("351B10 VIGIA valla: completada=%X objetivo=%X emitida=%X espera=%llu ms ociosa=%d (se da por cumplida)", U32(edx, 0), esi - eax, esi, dt_ / 1000ull, xk_gpu_ociosa()); U32(edx, 0) = esi - eax; wt0_valla = sceKernelGetProcessTimeWide(); } }
    { extern int xk_sem_modo(void), xk_natural_modo(void); extern void xk_servir_sw(void); if (xk_sem_modo() || xk_natural_modo()) { extern void xk_espera_flag(void); static unsigned d_; xk_servir_sw(); if ((++d_ & 0x1Fu) == 0) xk_espera_flag(); } }      /* el bucle no puede girar sin dormir: el hilo que cierra el intercambio de GXM comparte núcleo con el principal */      /* espera de valla en modo semáforo: atiende los métodos por software pendientes de la GPU */
    { extern int xk_valla_activa(void); static unsigned k_; if (xk_valla_activa() && (++k_ & 0x3FFu) == 0) { extern int xk_gpu_ociosa(void); extern void boot_log(const char *, ...); static unsigned oc_, nl_;
            fn_00351DD0(U32(0x0035FEE8u, 0));
            /* (15-nov) si tras el Kick la GPU ya consumió todo lo enviado y sigue sin llegar a la valla, esa valla no va a llegar nunca (visto con kick_frames: cuelgue con la cola vacía): se da por cumplida */
            if (xk_gpu_ociosa()) { if (++oc_ >= 2u) { if (nl_++ < 20) boot_log("351B10 valla imposible: completada=%X objetivo=%X emitida=%X (se da por cumplida)", U32(edx, 0), esi - eax, esi); U32(edx, 0) = esi - eax; oc_ = 0; } } else oc_ = 0; } }      /* bucle de espera de valla: sin un Kick las vallas insertadas tras el último envío no llegan nunca a la GPU (con la valla diferida ya no se da por completada al vaciar) */
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 8 || (nw % 1000000) == 0) { uint32_t dv = U32(0x35FEE8u, 0), q; if (nw < 2) { char b[400]; int o = 0; for (q = 0; q < 28; q++) o += snprintf(b + o, 400 - o, "%X ", U32(dv + 4 * q, 0)); boot_log("DEV: %s", b); { uint32_t tb = U32(dv + 0x48u, 0); o = 0; for (q = 0; q < 24; q++) o += snprintf(b + o, 400 - o, "%X ", U32(tb + 4 * q, 0)); boot_log("TABLA[%X]: %s", tb, b); } } boot_log("351B10 espera #%u edx=%X [edx]=%X esi=%X eax=%X dev=%X [dev]=%X +24=%X +28=%X +2C=%X +30=%X +34=%X", nw, edx, U32(edx, 0), esi, eax, dv, U32(dv, 0), U32(dv + 0x24u, 0), U32(dv + 0x28u, 0), U32(dv + 0x2Cu, 0), U32(dv + 0x30u, 0), U32(dv + 0x34u, 0)); } }
    /* 351C43: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 351C45: mov edi, esi */
    edi = esi;
    /* 351C47: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351C49: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351C4B: jb 0x351c43 */
    /* (14-nov) la valla completada puede haberse adelantado a la emitida que este bucle leyó al entrar (la capa de plataforma la iguala a la emitida actual tras un
     * vaciado, y otro Kick dentro del bucle la avanza): con la resta modular del original eso daba un valor enorme y el bucle no salía nunca (cuelgue con kick_frames).
     * Se sale también cuando la completada ya alcanzó el objetivo en comparación con signo. */
    if (CC_B(fl) && (int32_t)(ecx - (esi - eax)) < 0) { XB_PUNTO(); goto L_351C43; }
    /* 351C4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_351C4E: ;
    /* 351C4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_351C4F: ;
    /* 351C4F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351C50: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351C51: ret 4 */
    goto Lret;
L_351C54: ;
    /* 351C54: mov edi, dword ptr [0x36bc8c] */
    edi = U32(0x0036BC8Cu, 0);
    /* 351C5A: add esi, 0x1dcc */
    esi = lf_add(&fl, esi, 0x1DCCu, 0xFFFFFFFFu, 0x80000000u);
L_351C60: ;
    /* (15-nov) la espera del núcleo es indefinida: si la GPU emulada ya procesó todo lo enviado y el evento no está señalado, el aviso no llegará nunca (cuelgue al empezar la carrera con kick_frames): no se espera */
    { extern int xk_gpu_ociosa(void); extern void boot_log(const char *, ...); static unsigned nl_; if (xk_gpu_ociosa() && (int32_t)U32(esi + 4u, 0) <= 0) { uint32_t dv_ = U32(0x35FEE8u, 0); if (nl_++ < 30) boot_log("351B10 aviso que no llegará #%u: cur=%X emitida=%X completada=%X ev=%X", nl_, U32(dv_, 0), U32(dv_ + 0x2Cu, 0), U32(U32(dv_ + 0x30u, 0), 0), esi); goto L_351C6F_; } }
    /* 351C60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 351C62: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 351C64: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 351C66: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 351C68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351C69: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 351C6B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351C6D: jne 0x351c60 */
    /* (15-nov) espera del aviso (interrupción) de la GPU: si la GPU emulada ya procesó todo lo enviado, el aviso no va a llegar (cuelgue visto con kick_frames): se sale y el llamador vuelve a comprobar */
    if (CC_NE(fl)) { extern int xk_gpu_ociosa(void); extern void boot_log(const char *, ...); static unsigned oc_, nl_; XB_PUNTO();
        if (xk_gpu_ociosa()) { if (++oc_ >= 4u) { uint32_t dv_ = U32(0x35FEE8u, 0); oc_ = 0; if (nl_++ < 30) boot_log("351B10 aviso imposible #%u: cur=%X emitida=%X completada=%X ev=%X [1DD0]=%X", nl_, U32(dv_, 0), U32(dv_ + 0x2Cu, 0), U32(U32(dv_ + 0x30u, 0), 0), esi, U32(dv_ + 0x1DD0u, 0)); goto L_351C6F_; } } else oc_ = 0;
        goto L_351C60; }
L_351C6F_: ;
    /* 351C6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 351C70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 351C71: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351C72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351C73: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
