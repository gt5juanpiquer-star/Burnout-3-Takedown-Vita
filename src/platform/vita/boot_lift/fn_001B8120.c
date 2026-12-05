/* 0x001B8120 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B6BE0(void);
extern void fn_001B6F90(void);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001B8120(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3876);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B8120: ;
    /* 1B8120: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8121: mov esi, eax */
    esi = eax;
    /* 1B8123: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 1B8126: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8128: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B812A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B812B: jle 0x1b8146 */
    if (CC_LE(fl)) goto L_1B8146;
    /* 1B812D: lea edx, [esi + 0x50] */
    edx = (esi + 0x50u);
L_1B8130: ;
    /* 1B8130: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1B8132: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8134: je 0x1b813b */
    if (CC_E(fl)) goto L_1B813B;
    /* 1B8136: cmp dword ptr [ecx + 8], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8139: je 0x1b81a0 */
    if (CC_E(fl)) goto L_1B81A0;
L_1B813B: ;
    /* 1B813B: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 1B813E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B813F: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8142: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8144: jl 0x1b8130 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8130; }
L_1B8146: ;
    /* 1B8146: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1B814A: mov edi, dword ptr [esi + 0x4c] */
    edi = U32((esi + 0x4Cu), 0);
    /* 1B814D: mov edx, dword ptr [esi + 0x7c] */
    edx = U32((esi + 0x7Cu), 0);
    /* 1B8150: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8151: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1B8155: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8156: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8157: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8158: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1B815C: mov dword ptr [esi + 0x4c], edi */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edi);
    /* 1B815F: mov eax, edi */
    eax = edi;
    /* 1B8161: mov edi, dword ptr [esi + eax*4 + 0x2c] */
    edi = U32((esi + eax * 4 + 0x2Cu), 0);
    /* 1B8165: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1B8167: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8168: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8169: mov ecx, edi */
    ecx = edi;
    /* 1B816B: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn6, U32((eax), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1B816D: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1B8170: mov dword ptr [esi + eax*4 + 8], edi */
    U32((esi + eax * 4 + 0x8u), 0) = (uint32_t)(edi);
    /* 1B8174: inc dword ptr [esi + 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x28u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B8177: add esi, 0x4e0 */
    esi = lf_add(&fl, esi, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B817D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B817F: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
L_1B8182: ;
    /* 1B8182: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8185: jl 0x1b81bf */
    if (CC_L(fl)) goto L_1B81BF;
    /* 1B8187: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8188: add ecx, 0x90 */
    ecx = lf_add(&fl, ecx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B818E: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8191: jl 0x1b8182 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8182; }
    /* 1B8193: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8194: mov eax, ebx */
    eax = ebx;
    /* 1B8196: call 0x1b6f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B6F90)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1B819B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B819C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B819D: ret 0xc */
    goto Lret;
L_1B81A0: ;
    /* 1B81A0: mov edx, dword ptr [esi + eax*4 + 0x50] */
    edx = U32((esi + eax * 4 + 0x50u), 0);
    /* 1B81A4: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 1B81A7: mov dword ptr [esi + ecx*4 + 8], edx */
    U32((esi + ecx * 4 + 0x8u), 0) = (uint32_t)(edx);
    /* 1B81AB: mov dword ptr [esi + eax*4 + 0x50], 0 */
    U32((esi + eax * 4 + 0x50u), 0) = (uint32_t)(0x0u);
    /* 1B81B3: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1B81B6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B81B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B81B8: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1B81BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B81BC: ret 0xc */
    goto Lret;
L_1B81BF: ;
    /* 1B81BF: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 1B81C2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B81C5: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B81C7: mov ecx, ebx */
    ecx = ebx;
    /* 1B81C9: call 0x1b6be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B6BE0)(eax, ecx);
    /* 1B81CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B81CF: mov eax, ebx */
    eax = ebx;
    /* 1B81D1: call 0x1b6f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B6F90)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1B81D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B81D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B81D8: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
