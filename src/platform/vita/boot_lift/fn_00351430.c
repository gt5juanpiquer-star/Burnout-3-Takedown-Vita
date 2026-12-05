/* 0x00351430 — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include <stdlib.h>
#include "decomp/lift.h"
extern void fn_00350FB0(void);
extern void fn_00351150(void);
extern void fn_003513F0(void);
extern void fn_00351830(void);
extern void fn_00351B10(void);
extern void fn_00359AE0(void);
extern void fn_00359B90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

extern volatile unsigned xk_flips; static unsigned xk_flips_(void) { return xk_flips; }
extern void xk_esperar_cola(void); static void xk_esperar_cola_(void) { xk_esperar_cola(); }
uint32_t fn_00351430(uint32_t a_s0)
{
    XB_COV(8496);
    { extern volatile int xk_en_swap; xk_en_swap = 1; }
    unsigned long long b3_t0; { extern unsigned long long sceKernelGetProcessTimeWide(void); b3_t0 = sceKernelGetProcessTimeWide(); }
    { extern unsigned xk_swaps; xk_swaps++;
#ifdef XB_HOST
      {   /* Mac: limitador de fotogramas (B3_FPS, 60 por defecto; 0 = sin límite): el juego usa dt fijo por fotograma, sin límite iba ~100 veces más rápido que el tiempo real */
          static int fps = -1; static unsigned long long prox; extern unsigned long long sceKernelGetProcessTimeWide(void);
          if (fps < 0) { const char *e = getenv("B3_FPS"); fps = e ? atoi(e) : 60; }
          if (fps > 0) { unsigned long long ahora = sceKernelGetProcessTimeWide(), paso = 1000000ull / (unsigned)fps; if (!prox) prox = ahora; if (ahora < prox) { extern int usleep(unsigned); usleep((unsigned)(prox - ahora)); } prox += paso; if (prox + 4 * paso < ahora) prox = ahora; }
      }
#endif
    }
    { extern void boot_log(const char *, ...); extern unsigned long xk_nv_palabras(void); static unsigned long pw_; static unsigned nn_; unsigned long cur_ = xk_nv_palabras(); if (U32(0x567534u, 0) == 0x567650u && nn_++ < 40) boot_log("SWAPW hsm=567650 palabras_desde_el_ultimo_swap=%lu", cur_ - pw_); pw_ = cur_; }
    { extern void boot_log(const char *, ...); static unsigned ns; if (ns++ < 5 || (ns % 100) == 0) { char ab[300]; extern void xk_anillo_txt(char *, int, int); xk_anillo_txt(ab, 300, 30); boot_log("SWAP cadena: %s", ab); uint32_t dv = U32(0x35FEE8, 0); boot_log("SWAP #%u (D3DDevice_Swap) flags=%X dev=%X dev+8=%X cnt2478=%X put=%X flips=%u HSM=%X", ns, a_s0, dv, U32(dv, 8), U32(dv, 0x2478), U32(dv, 0), xk_flips_(), U32(0x567534, 0)); } }
    { extern void xb_traza_fotograma(void); xb_traza_fotograma(); }
    uint32_t sp0 = xb_pila_sp; { extern void xk_swap_inicio(uint32_t), xk_ev(int, uint32_t); uint32_t dv_ = U32(0x0035FEE8u, 0); xk_swap_inicio(dv_ ? U32(dv_ + 0x2Cu, 0) - 2u : 0u); xk_ev('S', dv_ ? U32(dv_ + 0x2Cu, 0) : 0u); }
    uint32_t lf_base = xb_local(480), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 480 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_351430: ;
    /* 351430: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351431: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 351437: mov eax, dword ptr [esi + 0x8d4] */
    eax = U32((esi + 0x8D4u), 0);
    /* 35143D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35143F: jne 0x35144b */
    if (CC_NE(fl)) goto L_35144B;
    /* 351441: mov eax, dword ptr [esi + 0x8d8] */
    eax = U32((esi + 0x8D8u), 0);
    /* 351447: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351449: je 0x351450 */
    if (CC_E(fl)) goto L_351450;
L_35144B: ;
    /* 35144B: call 0x359ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00359AE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_351450: ;
    /* 351450: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351451: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 351455: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 351457: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351458: jne 0x35145f */
    if (CC_NE(fl)) goto L_35145F;
    /* 35145A: mov ebx, 5 */
    ebx = 0x5u;
L_35145F: ;
    /* 35145F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 351462: test ah, 0x40 */
    (void)lf_logic(&fl, HI8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 351465: je 0x3514a4 */
    if (CC_E(fl)) goto L_3514A4;
    /* 351467: test bl, 3 */
    (void)lf_logic(&fl, LO8(ebx) & 0x3u, 0xFFu, 0x80u);
    /* 35146A: je 0x351495 */
    if (CC_E(fl)) goto L_351495;
    /* 35146C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 35146E: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
    /* 351473: mov eax, dword ptr [esi + 0x2478] */
    eax = U32((esi + 0x2478u), 0);
    /* 351479: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35147A: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35147D: mov eax, dword ptr [esi + eax*4 + 0x1974] */
    eax = U32((esi + eax * 4 + 0x1974u), 0);
    /* 351484: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351486: je 0x35148f */
    if (CC_E(fl)) goto L_35148F;
    /* 351488: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 35148A: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
L_35148F: ;
    /* 35148F: inc dword ptr [esi + 0x2478] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x2478u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x2478u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_351495: ;
    /* 351495: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351496: call 0x350fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00350FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 35149B: mov edi, ebx */
    edi = ebx;
    /* 35149D: and edi, 4 */
    edi = lf_logic(&fl, edi & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3514A0: je 0x3514e0 */
    if (CC_E(fl)) goto L_3514E0;
    /* 3514A2: jmp 0x3514d9 */
    goto L_3514D9;
L_3514A4: ;
    /* 3514A4: mov edi, ebx */
    edi = ebx;
    /* 3514A6: and edi, 4 */
    edi = lf_logic(&fl, edi & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3514A9: je 0x3514e0 */
    if (CC_E(fl)) goto L_3514E0;
    /* 3514AB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3514AD: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
    /* 3514B2: mov ecx, dword ptr [esi + 0x2478] */
    ecx = U32((esi + 0x2478u), 0);
    /* 3514B8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3514B9: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3514BC: mov eax, dword ptr [esi + ecx*4 + 0x1974] */
    eax = U32((esi + ecx * 4 + 0x1974u), 0);
    /* 3514C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3514C5: je 0x3514ce */
    if (CC_E(fl)) goto L_3514CE;
    /* 3514C7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3514C9: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
L_3514CE: ;
    /* 3514CE: inc dword ptr [esi + 0x2478] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x2478u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x2478u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3514D4: call 0x351150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351150)(esi);
L_3514D9: ;
    /* 3514D9: mov eax, esi */
    eax = esi;
    /* 3514DB: call 0x3513f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_003513F0)(eax);
L_3514E0: ;
    /* 3514E0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3514E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3514E3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3514E4: je 0x351509 */
    if (CC_E(fl)) goto L_351509;
    /* 3514E6: or dword ptr [0x35fef0], 0xff1000 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0xFF1000u, 0xFFFFFFFFu, 0x80000000u));
    /* 3514F0: mov eax, dword ptr [esi + 0x8d4] */
    eax = U32((esi + 0x8D4u), 0);
    /* 3514F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3514F8: jne 0x351504 */
    if (CC_NE(fl)) goto L_351504;
    /* 3514FA: mov eax, dword ptr [esi + 0x8d8] */
    eax = U32((esi + 0x8D8u), 0);
    /* 351500: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351502: je 0x351509 */
    if (CC_E(fl)) goto L_351509;
L_351504: ;
    /* 351504: call 0x359b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359B90)();
L_351509: ;
    /* 351509: mov eax, dword ptr [esi + 0x2478] */
    eax = U32((esi + 0x2478u), 0);
    /* 35150F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351510: ret 4 */
    goto Lret;
Lret:
    { extern void xk_ev(int, uint32_t); xk_ev('s', 0); }
    xb_local_fin(sp0);
    (void)esp;
    { extern unsigned long long sceKernelGetProcessTimeWide(void); extern void boot_log(const char *, ...);
      static unsigned long long ult, acum_cola, acum_swap, acum_ciclo, acum_log, mx_ok; static unsigned n, largos, nlog, hl25; static unsigned lg_c[12], lg_l[12], lg_w[12]; unsigned long long t1 = sceKernelGetProcessTimeWide();
      { extern volatile int xk_en_swap; xk_en_swap = 0; }
      xk_esperar_cola_();
      if (U32(0x567534, 0) == 0x567560u) {
          extern void xk_stream_frame_handoff(void);
          xk_stream_frame_handoff();
      }
      {   /* limitador de fotogramas (con flip_libre.on el flip no espera al vblank): 60 fps en carrera (estado 567560), 30 fps en menús, vídeos y pantallas 2D */
          extern int xk_flip_libre(void);
          if (xk_flip_libre()) {
              static unsigned long long prox; unsigned long long per = (U32(0x567534, 0) == 0x567560u) ? 16667ull : 33333ull, ah = sceKernelGetProcessTimeWide();
              if (!prox || prox + 4 * per < ah) prox = ah;
              while (ah + 1500ull < prox) { extern void xk_dormir_us(unsigned); xk_dormir_us(500); ah = sceKernelGetProcessTimeWide(); }
              while (ah < prox) ah = sceKernelGetProcessTimeWide();
              prox += per;
          }
      }
      unsigned long long t2 = sceKernelGetProcessTimeWide();
      acum_swap += t1 - b3_t0; acum_cola += t2 - t1;
      if (ult) { unsigned long long ciclo = t2 - ult, logica = b3_t0 - ult; acum_ciclo += ciclo; acum_log += logica;
          if (ciclo > 34500) { largos++; if (nlog < 12) { lg_c[nlog] = (unsigned)ciclo; lg_l[nlog] = (unsigned)logica; lg_w[nlog] = (unsigned)(t1 - b3_t0); nlog++; } }
          else { if (logica > mx_ok) mx_ok = logica; }
          if (logica > 25000) { hl25++; } }
      ult = t2;
      if (++n == 120) { { extern volatile unsigned long long xk_cesion_us, xk_cesion_n; boot_log("SWAPMED (120 fotogramas) ciclo=%llu us/fot swap_interno=%llu cola=%llu largos(>34,5ms)=%u HSM=%X cesion=%llu us/fot n=%llu", acum_ciclo / 119, acum_swap / 120, acum_cola / 120, largos, U32(0x567534, 0), xk_cesion_us / 120, xk_cesion_n); xk_cesion_us = xk_cesion_n = 0; } { unsigned i; for (i = 0; i < nlog; i++) boot_log("  LARGO #%u ciclo=%u logica=%u swap=%u us", i, lg_c[i], lg_l[i], lg_w[i]); }
        boot_log("  logica media=%llu us, max entre fotogramas normales=%llu us, fotogramas con logica>25ms=%u", acum_log / 119, mx_ok, hl25);
        n = 0; acum_cola = acum_swap = acum_ciclo = acum_log = mx_ok = 0; largos = nlog = hl25 = 0; } }
    {   /* diagnóstico: si el procesador de la cola de órdenes no ha completado ninguna presentación en 150 ms pese a que el juego pide Swap, se fuerza una */
        extern int xk_gpu_en_hilo(void);
        extern volatile unsigned xk_flips; extern void nv2a_gl_flip(void); extern unsigned long long sceKernelGetProcessTimeWide(void); extern void boot_log(const char *, ...);
        static unsigned fl; static unsigned long long tl; static unsigned nforz; unsigned long long t = sceKernelGetProcessTimeWide();
        if (xk_flips != fl) { fl = xk_flips; tl = t; } else if (t - tl > 150000ull && !xk_gpu_en_hilo()) { nv2a_gl_flip(); tl = t;      /* con la GPU en su hilo NO: el hilo principal no puede llamar a la GPU real a la vez que el hilo de GPU (dejaba a la GPU parada: cuelgue con kick_frames) */ if (nforz++ < 5 || (nforz % 100) == 0) boot_log("SWAP: presentación forzada #%u (flips=%u)", nforz, xk_flips); }
    }
    return eax;
}
