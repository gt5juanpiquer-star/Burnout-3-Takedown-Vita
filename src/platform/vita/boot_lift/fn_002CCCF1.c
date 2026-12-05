/* 0x002CCCF1 — elevado automáticamente de 459 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19DA(void);
extern void fn_002F5B00(void);
extern void fn_002F5B18(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002CCCF1(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6992);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_2CCCF1: ;
    /* 2CCCF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCF2: mov ebp, esp */
    ebp = esp;
    /* 2CCCF4: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCCF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCF9: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CCCFC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCCFD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCCFF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD01: cmp dword ptr [esi + 0x48], edi */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD04: jbe 0x2ccd3c */
    if (CC_BE(fl)) goto L_2CCD3C;
L_2CCD06: ;
    /* 2CCD06: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 2CCD0C: lea eax, [eax + ebx*4] */
    eax = (eax + ebx * 4);
    /* 2CCD0F: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD11: je 0x2ccd36 */
    if (CC_E(fl)) goto L_2CCD36;
    /* 2CCD13: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2CCD15: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2CCD17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD18: call dword ptr [ecx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x14u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2CCD1B: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 2CCD21: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CCD23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD25: push dword ptr [eax + ebx*4] */
    { uint32_t lf_v = U32((eax + ebx * 4), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD28: call 0x2f5b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F5B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2CCD2D: mov eax, dword ptr [esi + 0x13c] */
    eax = U32((esi + 0x13Cu), 0);
    /* 2CCD33: mov dword ptr [eax + ebx*4], edi */
    U32((eax + ebx * 4), 0) = (uint32_t)(edi);
L_2CCD36: ;
    /* 2CCD36: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CCD37: cmp ebx, dword ptr [esi + 0x48] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD3A: jb 0x2ccd06 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CCD06; }
L_2CCD3C: ;
    /* 2CCD3C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD3E: cmp dword ptr [esi + 0x48], edi */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD41: jbe 0x2ccd75 */
    if (CC_BE(fl)) goto L_2CCD75;
L_2CCD43: ;
    /* 2CCD43: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 2CCD49: lea eax, [eax + ebx*4] */
    eax = (eax + ebx * 4);
    /* 2CCD4C: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD4E: je 0x2ccd6f */
    if (CC_E(fl)) goto L_2CCD6F;
    /* 2CCD50: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2CCD52: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2CCD54: lea edx, [ebp + 8] */
    edx = (ebp + 0x8u);
    /* 2CCD57: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD59: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CCD5C: test byte ptr [ebp + 0xa], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xAu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2CCD60: je 0x2ccd6f */
    if (CC_E(fl)) goto L_2CCD6F;
    /* 2CCD62: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CCD64: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 2CCD69: call 0x2f5b18 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F5B18)();
    /* 2CCD6E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CCD6F: ;
    /* 2CCD6F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CCD70: cmp ebx, dword ptr [esi + 0x48] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD73: jb 0x2ccd43 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CCD43; }
L_2CCD75: ;
    /* 2CCD75: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD77: cmp dword ptr [esi + 0x6c], edi */
    (void)lf_sub(&fl, U32((esi + 0x6Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD7A: je 0x2ccdb3 */
    if (CC_E(fl)) goto L_2CCDB3;
    /* 2CCD7C: cmp dword ptr [esi + 0x50], edi */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD7F: je 0x2ccd98 */
    if (CC_E(fl)) goto L_2CCD98;
L_2CCD81: ;
    /* 2CCD81: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2CCD84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD85: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2CCD88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD89: push dword ptr [esi + 0x24] */
    { uint32_t lf_v = U32((esi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CCD8C: call dword ptr [esi + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi + 0x1Cu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2CCD8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD91: jl 0x2ccd98 */
    if (CC_L(fl)) goto L_2CCD98;
    /* 2CCD93: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCD96: je 0x2ccd81 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2CCD81; }
L_2CCD98: ;
    /* 2CCD98: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 2CCD9B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2CCD9E: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 2CCDA4: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2CCDA7: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 2CCDAD: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 2CCDB0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCDB2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CCDB3: ;
    /* 2CCDB3: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 2CCDB6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCDB8: je 0x2ccdd3 */
    if (CC_E(fl)) goto L_2CCDD3;
    /* 2CCDBA: mov dword ptr [ebp + eax*4 - 8], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2CCDBE: mov ecx, dword ptr [esi + 0x140] */
    ecx = U32((esi + 0x140u), 0);
    /* 2CCDC4: mov dword ptr [ebp + eax*4 - 0x18], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 2CCDC8: mov ecx, dword ptr [esi + 0x150] */
    ecx = U32((esi + 0x150u), 0);
    /* 2CCDCE: mov dword ptr [ebp + eax*4 - 0x20], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 2CCDD2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CCDD3: ;
    /* 2CCDD3: mov ecx, dword ptr [esi + 0x64] */
    ecx = U32((esi + 0x64u), 0);
    /* 2CCDD6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCDD8: je 0x2ccdf3 */
    if (CC_E(fl)) goto L_2CCDF3;
    /* 2CCDDA: mov dword ptr [ebp + eax*4 - 8], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2CCDDE: mov ecx, dword ptr [esi + 0x144] */
    ecx = U32((esi + 0x144u), 0);
    /* 2CCDE4: mov dword ptr [ebp + eax*4 - 0x18], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 2CCDE8: mov ecx, dword ptr [esi + 0x154] */
    ecx = U32((esi + 0x154u), 0);
    /* 2CCDEE: mov dword ptr [ebp + eax*4 - 0x20], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 2CCDF2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CCDF3: ;
    /* 2CCDF3: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* 2CCDF6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCDF8: je 0x2cce15 */
    if (CC_E(fl)) goto L_2CCE15;
    /* 2CCDFA: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCDFD: mov dword ptr [ebp + eax - 8], ecx */
    U32((ebp + eax + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2CCE01: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 2CCE07: mov dword ptr [ebp + eax - 0x18], ecx */
    U32((ebp + eax + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 2CCE0B: mov ecx, dword ptr [esi + 0x158] */
    ecx = U32((esi + 0x158u), 0);
    /* 2CCE11: mov dword ptr [ebp + eax - 0x20], ecx */
    U32((ebp + eax + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
L_2CCE15: ;
    /* 2CCE15: mov ecx, dword ptr [esi + 0x84] */
    ecx = U32((esi + 0x84u), 0);
    /* 2CCE1B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCE1D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCE1F: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 2CCE22: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 2CCE25: je 0x2cce2b */
    if (CC_E(fl)) goto L_2CCE2B;
    /* 2CCE27: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2CCE2A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CCE2B: ;
    /* 2CCE2B: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 2CCE2E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCE30: je 0x2cce37 */
    if (CC_E(fl)) goto L_2CCE37;
    /* 2CCE32: mov dword ptr [ebp + eax*4 - 0x10], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2CCE36: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CCE37: ;
    /* 2CCE37: mov ecx, dword ptr [esi + 0x88] */
    ecx = U32((esi + 0x88u), 0);
    /* 2CCE3D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCE3F: je 0x2cce45 */
    if (CC_E(fl)) goto L_2CCE45;
    /* 2CCE41: mov dword ptr [ebp + eax*4 - 0x10], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
L_2CCE45: ;
    /* 2CCE45: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2CCE48: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2CCE4B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CCE4E: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 2CCE51: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2CCE54: mov dword ptr [esi + 0x14c], eax */
    U32((esi + 0x14Cu), 0) = (uint32_t)(eax);
    /* 2CCE5A: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 2CCE5D: mov dword ptr [esi + 0x148], eax */
    U32((esi + 0x148u), 0) = (uint32_t)(eax);
    /* 2CCE63: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2CCE66: mov dword ptr [esi + 0x15c], eax */
    U32((esi + 0x15Cu), 0) = (uint32_t)(eax);
    /* 2CCE6C: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2CCE6F: mov dword ptr [esi + 0x158], eax */
    U32((esi + 0x158u), 0) = (uint32_t)(eax);
    /* 2CCE75: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2CCE78: mov dword ptr [esi + 0x88], eax */
    U32((esi + 0x88u), 0) = (uint32_t)(eax);
    /* 2CCE7E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2CCE81: mov dword ptr [esi + 0x50], edi */
    U32((esi + 0x50u), 0) = (uint32_t)(edi);
    /* 2CCE84: mov dword ptr [esi + 0x3c], edi */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edi);
    /* 2CCE87: mov dword ptr [esi + 0x60], edi */
    U32((esi + 0x60u), 0) = (uint32_t)(edi);
    /* 2CCE8A: mov dword ptr [esi + 0x64], edi */
    U32((esi + 0x64u), 0) = (uint32_t)(edi);
    /* 2CCE8D: mov dword ptr [esi + 0x140], edi */
    U32((esi + 0x140u), 0) = (uint32_t)(edi);
    /* 2CCE93: mov dword ptr [esi + 0x144], edi */
    U32((esi + 0x144u), 0) = (uint32_t)(edi);
    /* 2CCE99: mov dword ptr [esi + 0x150], edi */
    U32((esi + 0x150u), 0) = (uint32_t)(edi);
    /* 2CCE9F: mov dword ptr [esi + 0x154], edi */
    U32((esi + 0x154u), 0) = (uint32_t)(edi);
    /* 2CCEA5: mov dword ptr [esi + 0x84], edi */
    U32((esi + 0x84u), 0) = (uint32_t)(edi);
    /* 2CCEAB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CCEAC: mov dword ptr [esi + 0x74], 1 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x1u);
    /* 2CCEB3: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 2CCEB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CCEB7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CCEB8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CCEB9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
