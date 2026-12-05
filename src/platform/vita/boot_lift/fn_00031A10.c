/* 0x00031A10 — elevado automáticamente de 276 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00031800 unbinds streams 0 and 1 after the vehicle pass. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CAF0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00031A10(void)
{
    XB_COV(1491);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_31A10: ;
    /* 31A10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A12: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 31A18: mov eax, dword ptr [esi + 0xf98] */
    eax = U32((esi + 0xF98u), 0);
    /* 31A1E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31A20: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31A22: je 0x31a4a */
    if (CC_E(fl)) goto L_31A4A;
    /* 31A24: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 31A27: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 31A2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A2B: mov edi, dword ptr [esi + 0xf98] */
    edi = U32((esi + 0xF98u), 0);
    /* 31A31: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 31A33: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31A39: mov eax, ecx */
    eax = ecx;
    /* 31A3B: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31A40: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 31A42: jne 0x31a49 */
    if (CC_NE(fl)) goto L_31A49;
    /* 31A44: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_31A49: ;
    /* 31A49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_31A4A: ;
    /* 31A4A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A4B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A4C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A4D: mov dword ptr [esi + 0xf98], ebx */
    U32((esi + 0xF98u), 0) = (uint32_t)(ebx);
    /* 31A53: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31A58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A5A: mov esi, 1 */
    esi = 0x1u;
    /* 31A5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31A60: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31A65: cmp dword ptr [0x75ddd0], ebx */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31A6B: mov dword ptr [0x75df30], ebx */
    U32(0x0075DF30u, 0) = (uint32_t)(ebx);
    /* 31A71: mov dword ptr [0x75df34], ebx */
    U32(0x0075DF34u, 0) = (uint32_t)(ebx);
    /* 31A77: jne 0x31a99 */
    if (CC_NE(fl)) goto L_31A99;
    /* 31A79: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 31A7E: mov edx, eax */
    edx = eax;
    /* 31A80: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31A83: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31A84: mov dword ptr [0x75ddd0], esi */
    U32(0x0075DDD0u, 0) = (uint32_t)(esi);
    /* 31A8A: mov dword ptr [edx + 0x75d660], 0xb */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 31A94: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_31A99: ;
    /* 31A99: cmp dword ptr [0x75dd24], ebx */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31A9F: mov dword ptr [0x75dbb0], ebx */
    U32(0x0075DBB0u, 0) = (uint32_t)(ebx);
    /* 31AA5: jne 0x31ac3 */
    if (CC_NE(fl)) goto L_31AC3;
    /* 31AA7: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 31AAC: mov ecx, eax */
    ecx = eax;
    /* 31AAE: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31AB1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31AB2: mov dword ptr [0x75dd24], esi */
    U32(0x0075DD24u, 0) = (uint32_t)(esi);
    /* 31AB8: mov dword ptr [ecx + 0x75d664], ebx */
    U32((ecx + 0x75D664u), 0) = (uint32_t)(ebx);
    /* 31ABE: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_31AC3: ;
    /* 31AC3: cmp dword ptr [0x75dd34], ebx */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31AC9: mov dword ptr [0x75db04], esi */
    U32(0x0075DB04u, 0) = (uint32_t)(esi);
    /* 31ACF: jne 0x31aed */
    if (CC_NE(fl)) goto L_31AED;
    /* 31AD1: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 31AD6: mov edx, eax */
    edx = eax;
    /* 31AD8: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31ADB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31ADC: mov dword ptr [0x75dd34], esi */
    U32(0x0075DD34u, 0) = (uint32_t)(esi);
    /* 31AE2: mov dword ptr [edx + 0x75d664], esi */
    U32((edx + 0x75D664u), 0) = (uint32_t)(esi);
    /* 31AE8: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_31AED: ;
    /* 31AED: cmp dword ptr [0x75e18c], ebx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31AF3: mov dword ptr [0x75db14], esi */
    U32(0x0075DB14u, 0) = (uint32_t)(esi);
    /* 31AF9: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
    /* 31B03: jne 0x31b21 */
    if (CC_NE(fl)) goto L_31B21;
    /* 31B05: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 31B0A: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 31B15: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31B16: mov dword ptr [0x75e18c], esi */
    U32(0x0075E18Cu, 0) = (uint32_t)(esi);
    /* 31B1C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_31B21: ;
    /* 31B21: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B22: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31B23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
