/* 0x002FAE8F — elevado automáticamente de 476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42E0(void);
extern void fn_002FA868(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FAE8F(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7285);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FAE8F: ;
    /* 2FAE8F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAE90: mov ebp, esp */
    ebp = esp;
    /* 2FAE92: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE95: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAE96: mov esi, ecx */
    esi = ecx;
    /* 2FAE98: movzx ecx, byte ptr [esi + 0x65] */
    ecx = U8((esi + 0x65u), 0);
    /* 2FAE9C: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 2FAE9F: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAEA2: mov edx, dword ptr [eax + 0x3006c8] */
    edx = U32((eax + 0x3006C8u), 0);
    /* 2FAEA8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAEA9: mov edi, dword ptr [edx - 0x1800000] */
    edi = U32((edx + 0xFE800000u), 0);
    /* 2FAEAF: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2FAEB2: mov edi, dword ptr [eax + 0x3006cc] */
    edi = U32((eax + 0x3006CCu), 0);
    /* 2FAEB8: mov eax, dword ptr [eax + 0x3006d0] */
    eax = U32((eax + 0x3006D0u), 0);
    /* 2FAEBE: mov edi, dword ptr [edi - 0x1800000] */
    edi = U32((edi + 0xFE800000u), 0);
    /* 2FAEC4: mov eax, dword ptr [eax - 0x1800000] */
    eax = U32((eax + 0xFE800000u), 0);
    /* 2FAECA: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 2FAECD: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FAED0: lea ecx, [eax + ecx*8 + 0x488] */
    ecx = (eax + ecx * 8 + 0x488u);
    /* 2FAED7: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 2FAEDA: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAEDC: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 2FAEDF: jne 0x2faeea */
    if (CC_NE(fl)) goto L_2FAEEA;
    /* 2FAEE1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAEE3: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 2FAEE8: jmp 0x2faef6 */
    goto L_2FAEF6;
L_2FAEEA: ;
    /* 2FAEEA: lea edi, [eax - 0x4c] */
    edi = (eax + 0xFFFFFFB4u);
    /* 2FAEED: movzx eax, byte ptr [edi + 0x64] */
    eax = U8((edi + 0x64u), 0);
    /* 2FAEF1: movzx eax, word ptr [edi + eax*2 + 0xa] */
    eax = U16((edi + eax * 2 + 0xAu), 0);
L_2FAEF6: ;
    /* 2FAEF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAEF7: mov ebx, dword ptr [esi + 0x4c] */
    ebx = U32((esi + 0x4Cu), 0);
    /* 2FAEFA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAEFC: jne 0x2faf09 */
    if (CC_NE(fl)) goto L_2FAF09;
    /* 2FAEFE: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FAF02: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 2FAF07: jmp 0x2faf13 */
    goto L_2FAF13;
L_2FAF09: ;
    /* 2FAF09: add ebx, -0x4c */
    ebx = lf_add(&fl, ebx, 0xFFFFFFB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF0C: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 2FAF0F: movzx ebx, word ptr [ebx + 0xc] */
    ebx = U16((ebx + 0xCu), 0);
L_2FAF13: ;
    /* 2FAF13: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF15: je 0x2faf31 */
    if (CC_E(fl)) goto L_2FAF31;
    /* 2FAF17: mov ecx, dword ptr [0x300fc8] */
    ecx = U32(0x00300FC8u, 0);
    /* 2FAF1D: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF20: lea ecx, [eax + ecx + 0x7c] */
    ecx = (eax + ecx + 0x7Cu);
    /* 2FAF24: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FAF26: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF2B: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF2D: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FAF2F: jmp 0x2faf3a */
    goto L_2FAF3A;
L_2FAF31: ;
    /* 2FAF31: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2FAF34: mov dword ptr [edx - 0x1800000], ebx */
    U32((edx + 0xFE800000u), 0) = (uint32_t)(ebx);
L_2FAF3A: ;
    /* 2FAF3A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF3C: cmp byte ptr [esi + 0x64], al */
    (void)lf_sub(&fl, U8((esi + 0x64u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 2FAF3F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2FAF42: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2FAF45: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2FAF48: jbe 0x2faffe */
    if (CC_BE(fl)) goto L_2FAFFE;
    /* 2FAF4E: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
L_2FAF51: ;
    /* 2FAF51: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 2FAF54: cmp dword ptr [ebp - 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF57: jne 0x2faf60 */
    if (CC_NE(fl)) goto L_2FAF60;
    /* 2FAF59: mov dword ptr [ebp - 0x10], 1 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x1u);
L_2FAF60: ;
    /* 2FAF60: cmp dword ptr [ebp - 0x1c], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF63: jne 0x2faf6c */
    if (CC_NE(fl)) goto L_2FAF6C;
    /* 2FAF65: mov dword ptr [ebp - 0x14], 1 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x1u);
L_2FAF6C: ;
    /* 2FAF6C: movzx edi, word ptr [edx] */
    edi = U16((edx), 0);
    /* 2FAF6F: mov ecx, dword ptr [0x300fc8] */
    ecx = U32(0x00300FC8u, 0);
    /* 2FAF75: mov eax, edi */
    eax = edi;
    /* 2FAF77: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF7A: lea ecx, [eax + ecx + 0x7c] */
    ecx = (eax + ecx + 0x7Cu);
    /* 2FAF7E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FAF80: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF85: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF87: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FAF8A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FAF8C: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FAF90: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAF91: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAF92: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF95: jb 0x2faf51 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAF51; }
    /* 2FAF97: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF99: cmp dword ptr [ebp - 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAF9C: je 0x2fafdc */
    if (CC_E(fl)) goto L_2FAFDC;
    /* 2FAF9E: cmp dword ptr [ebp - 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAFA1: je 0x2fafbe */
    if (CC_E(fl)) goto L_2FAFBE;
    /* 2FAFA3: mov eax, dword ptr [0x300fc8] */
    eax = U32(0x00300FC8u, 0);
    /* 2FAFA8: mov ecx, ebx */
    ecx = ebx;
    /* 2FAFAA: shl ebx, 7 */
    ebx = lf_shl(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAFAD: mov ebx, dword ptr [ebx + eax + 0x7c] */
    ebx = U32((ebx + eax + 0x7Cu), 0);
    /* 2FAFB1: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 2FAFB6: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAFB8: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAFBA: jne 0x2fafc6 */
    if (CC_NE(fl)) goto L_2FAFC6;
    /* 2FAFBC: jmp 0x2fafc3 */
    goto L_2FAFC3;
L_2FAFBE: ;
    /* 2FAFBE: mov ecx, 0xffff */
    ecx = 0xFFFFu;
L_2FAFC3: ;
    /* 2FAFC3: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_2FAFC6: ;
    /* 2FAFC6: movzx eax, byte ptr [esi + 0x65] */
    eax = U8((esi + 0x65u), 0);
    /* 2FAFCA: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 2FAFCD: mov eax, dword ptr [eax*4 + 0x3006cc] */
    eax = U32((eax * 4 + 0x3006CCu), 0);
    /* 2FAFD4: mov dword ptr [eax - 0x1800000], ecx */
    U32((eax + 0xFE800000u), 0) = (uint32_t)(ecx);
    /* 2FAFDA: jmp 0x2fafea */
    goto L_2FAFEA;
L_2FAFDC: ;
    /* 2FAFDC: cmp dword ptr [ebp - 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAFDF: je 0x2faffe */
    if (CC_E(fl)) goto L_2FAFFE;
    /* 2FAFE1: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAFE5: jne 0x2fafea */
    if (CC_NE(fl)) goto L_2FAFEA;
    /* 2FAFE7: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_2FAFEA: ;
    /* 2FAFEA: movzx eax, byte ptr [esi + 0x65] */
    eax = U8((esi + 0x65u), 0);
    /* 2FAFEE: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 2FAFF1: mov eax, dword ptr [eax*4 + 0x3006d0] */
    eax = U32((eax * 4 + 0x3006D0u), 0);
    /* 2FAFF8: mov dword ptr [eax - 0x1800000], ebx */
    U32((eax + 0xFE800000u), 0) = (uint32_t)(ebx);
L_2FAFFE: ;
    /* 2FAFFE: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 2FB001: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB002: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2FB007: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2FB00A: test word ptr [ecx], 0x8000 */
    (void)lf_logic(&fl, U16((ecx), 0) & 0x8000u, 0xFFFFu, 0x8000u);
    /* 2FB00F: mov byte ptr [esi + 0x65], 0xff */
    U8((esi + 0x65u), 0) = (uint8_t)(0xFFu);
    /* 2FB013: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FB014: je 0x2fb021 */
    if (CC_E(fl)) goto L_2FB021;
    /* 2FB016: mov dx, 0x7fff */
    SET_LO16(edx, 0x7FFFu);
    /* 2FB01A: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
    /* 2FB01F: jmp 0x2fb065 */
    goto L_2FB065;
L_2FB021: ;
    /* 2FB021: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 2FB024: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB026: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB029: mov byte ptr [eax + 0x3f], 1 */
    U8((eax + 0x3Fu), 0) = (uint8_t)(0x1u);
    /* 2FB02D: je 0x2fb065 */
    if (CC_E(fl)) goto L_2FB065;
    /* 2FB02F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FB032: lea eax, [esi + 0x54] */
    eax = (esi + 0x54u);
    /* 2FB035: add ecx, 0x4a0 */
    ecx = lf_add(&fl, ecx, 0x4A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB03B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FB03D: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 2FB040: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2FB043: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FB045: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FB047: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2FB04A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FB04D: or dword ptr [eax + 0x4b8], 0x40 */
    U32((eax + 0x4B8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4B8u), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB054: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FB057: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB058: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB059: add eax, 0x4c8 */
    eax = lf_add(&fl, eax, 0x4C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB05E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB05F: call dword ptr [0x36bce8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2FB065: ;
    /* 2FB065: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FB066: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB067: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB068: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
