/* 0x001A9D90 — elevado automáticamente de 577 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — sibling of it — it runs *inside* it. The class installer is `FUN_001A99F0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001A9D90(uint32_t ebx)
{
    XB_COV(3750);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_1A9D90: ;
    /* 1A9D90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9D91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9D92: lea esi, [ebx + 0x1cb80] */
    esi = (ebx + 0x1CB80u);
    /* 1A9D98: mov edi, 2 */
    edi = 0x2u;
    /* 1A9D9D: lea ecx, [ecx] */
    ecx = (ecx);
L_1A9DA0: ;
    /* 1A9DA0: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9DA5: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9DA7: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9DAC: lea eax, [esi + 0x820] */
    eax = (esi + 0x820u);
    /* 1A9DB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9DB3: mov dword ptr [esi], 0x3b14f8 */
    U32((esi), 0) = (uint32_t)(0x3B14F8u);
    /* 1A9DB9: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9DBE: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9DC3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9DC5: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9DCA: lea ecx, [esi + 0xce0] */
    ecx = (esi + 0xCE0u);
    /* 1A9DD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9DD1: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9DD6: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9DDB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1A9DDD: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1A9DDF: lea edx, [esi + 0x1170] */
    edx = (esi + 0x1170u);
    /* 1A9DE5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9DE6: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9DEB: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9DF0: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9DF2: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1A9DF4: lea eax, [esi + 0x11d0] */
    eax = (esi + 0x11D0u);
    /* 1A9DFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9DFB: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9E00: mov dword ptr [esi], 0x3b1600 */
    U32((esi), 0) = (uint32_t)(0x3B1600u);
    /* 1A9E06: add esi, 0x4ad0 */
    esi = lf_add(&fl, esi, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9E0C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A9E0D: jne 0x1a9da0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A9DA0; }
    /* 1A9E0F: lea esi, [ebx + 0x26120] */
    esi = (ebx + 0x26120u);
    /* 1A9E15: mov edi, 5 */
    edi = 0x5u;
    /* 1A9E1A: lea ebx, [ebx] */
    ebx = (ebx);
L_1A9E20: ;
    /* 1A9E20: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9E25: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9E27: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9E2C: lea ecx, [esi + 0x820] */
    ecx = (esi + 0x820u);
    /* 1A9E32: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9E33: mov dword ptr [esi], 0x3b14f8 */
    U32((esi), 0) = (uint32_t)(0x3B14F8u);
    /* 1A9E39: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9E3E: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9E43: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9E45: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9E4A: lea edx, [esi + 0xce0] */
    edx = (esi + 0xCE0u);
    /* 1A9E50: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9E51: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9E56: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9E5B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1A9E5D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1A9E5F: lea eax, [esi + 0x1170] */
    eax = (esi + 0x1170u);
    /* 1A9E65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9E66: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9E6B: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9E70: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9E72: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1A9E74: lea ecx, [esi + 0x11d0] */
    ecx = (esi + 0x11D0u);
    /* 1A9E7A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9E7B: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9E80: mov dword ptr [esi], 0x3b1570 */
    U32((esi), 0) = (uint32_t)(0x3B1570u);
    /* 1A9E86: add esi, 0x1580 */
    esi = lf_add(&fl, esi, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9E8C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A9E8D: jne 0x1a9e20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A9E20; }
    /* 1A9E8F: lea esi, [ebx + 0x2cca0] */
    esi = (ebx + 0x2CCA0u);
    /* 1A9E95: mov edi, 5 */
    edi = 0x5u;
    /* 1A9E9A: lea ebx, [ebx] */
    ebx = (ebx);
L_1A9EA0: ;
    /* 1A9EA0: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9EA5: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9EA7: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9EAC: lea edx, [esi + 0x820] */
    edx = (esi + 0x820u);
    /* 1A9EB2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9EB3: mov dword ptr [esi], 0x3b14f8 */
    U32((esi), 0) = (uint32_t)(0x3B14F8u);
    /* 1A9EB9: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9EBE: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9EC3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9EC5: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9ECA: lea eax, [esi + 0xce0] */
    eax = (esi + 0xCE0u);
    /* 1A9ED0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9ED1: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9ED6: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9EDB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1A9EDD: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1A9EDF: lea ecx, [esi + 0x1170] */
    ecx = (esi + 0x1170u);
    /* 1A9EE5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9EE6: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9EEB: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9EF0: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9EF2: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1A9EF4: lea edx, [esi + 0x11d0] */
    edx = (esi + 0x11D0u);
    /* 1A9EFA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9EFB: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9F00: mov dword ptr [esi], 0x3b15c0 */
    U32((esi), 0) = (uint32_t)(0x3B15C0u);
    /* 1A9F06: add esi, 0x1560 */
    esi = lf_add(&fl, esi, 0x1560u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9F0C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A9F0D: jne 0x1a9ea0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A9EA0; }
    /* 1A9F0F: lea esi, [ebx + 0x33780] */
    esi = (ebx + 0x33780u);
    /* 1A9F15: mov edi, 0x40 */
    edi = 0x40u;
    /* 1A9F1A: lea ebx, [ebx] */
    ebx = (ebx);
L_1A9F20: ;
    /* 1A9F20: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9F25: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9F27: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9F2C: lea eax, [esi + 0x820] */
    eax = (esi + 0x820u);
    /* 1A9F32: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9F33: mov dword ptr [esi], 0x3b14f8 */
    U32((esi), 0) = (uint32_t)(0x3B14F8u);
    /* 1A9F39: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9F3E: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9F43: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9F45: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* 1A9F4A: lea ecx, [esi + 0xce0] */
    ecx = (esi + 0xCE0u);
    /* 1A9F50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9F51: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9F56: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9F5B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1A9F5D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1A9F5F: lea edx, [esi + 0x1170] */
    edx = (esi + 0x1170u);
    /* 1A9F65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9F66: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9F6B: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 1A9F70: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1A9F72: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1A9F74: lea eax, [esi + 0x11d0] */
    eax = (esi + 0x11D0u);
    /* 1A9F7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9F7B: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A9F80: mov dword ptr [esi], 0x3b15e8 */
    U32((esi), 0) = (uint32_t)(0x3B15E8u);
    /* 1A9F86: add esi, 0x2430 */
    esi = lf_add(&fl, esi, 0x2430u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9F8C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A9F8D: jne 0x1a9f20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A9F20; }
    /* 1A9F8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A9F90: lea eax, [ebx + 0xc4380] */
    eax = (ebx + 0xC4380u);
    /* 1A9F96: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 1A9F9B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A9F9C: lea esp, [esp] */
    esp = (esp);
L_1A9FA0: ;
    /* 1A9FA0: mov dword ptr [eax], 0x3b14e0 */
    U32((eax), 0) = (uint32_t)(0x3B14E0u);
    /* 1A9FA6: add eax, 0x780 */
    eax = lf_add(&fl, eax, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9FAB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A9FAC: jne 0x1a9fa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A9FA0; }
    /* 1A9FAE: lea eax, [ebx + 0xd3380] */
    eax = (ebx + 0xD3380u);
    /* 1A9FB4: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 1A9FB9: lea esp, [esp] */
    esp = (esp);
L_1A9FC0: ;
    /* 1A9FC0: mov dword ptr [eax], 0x3b14c8 */
    U32((eax), 0) = (uint32_t)(0x3B14C8u);
    /* 1A9FC6: add eax, 0x4e0 */
    eax = lf_add(&fl, eax, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9FCB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A9FCC: jne 0x1a9fc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A9FC0; }
    /* 1A9FCE: mov eax, ebx */
    eax = ebx;
    /* 1A9FD0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
