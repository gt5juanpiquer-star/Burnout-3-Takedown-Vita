/* 0x0036A0B2 — elevado automáticamente de 199 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0036A057(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0036A0B2(uint32_t ecx)
{
    XB_COV(8787);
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
L_36A0B2: ;
    /* 36A0B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A0B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A0B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A0B5: mov esi, ecx */
    esi = ecx;
    /* 36A0B7: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 36A0BD: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 36A0BF: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A0C2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 36A0C4: cmp dword ptr [eax + 0x37c], edi */
    (void)lf_sub(&fl, U32((eax + 0x37Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 36A0CA: je 0x36a132 */
    if (CC_E(fl)) goto L_36A132;
    /* 36A0CC: or byte ptr [esi + 0xb], 4 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 36A0D0: mov byte ptr [eax + 0x350], 1 */
    U8((eax + 0x350u), 0) = (uint8_t)(0x1u);
    /* 36A0D7: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A0DA: mov byte ptr [eax + 0x352], 4 */
    U8((eax + 0x352u), 0) = (uint8_t)(0x4u);
    /* 36A0E1: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A0E4: mov dword ptr [eax + 0x354], edi */
    U32((eax + 0x354u), 0) = (uint32_t)(edi);
    /* 36A0EA: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A0ED: lea ecx, [eax + 0x358] */
    ecx = (eax + 0x358u);
    /* 36A0F3: mov dword ptr [eax + 0x35c], ecx */
    U32((eax + 0x35Cu), 0) = (uint32_t)(ecx);
    /* 36A0F9: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A0FC: mov ecx, dword ptr [eax + 0x35c] */
    ecx = U32((eax + 0x35Cu), 0);
    /* 36A102: mov dword ptr [eax + 0x358], ecx */
    U32((eax + 0x358u), 0) = (uint32_t)(ecx);
    /* 36A108: test byte ptr [esi + 0xb], 8 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 36A10C: jne 0x36a115 */
    if (CC_NE(fl)) goto L_36A115;
    /* 36A10E: mov ecx, esi */
    ecx = esi;
    /* 36A110: call 0x36a057 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0036A057)(ecx);
L_36A115: ;
    /* 36A115: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 36A117: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 36A11D: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A120: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A121: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A122: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A123: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A124: add eax, 0x350 */
    eax = lf_add(&fl, eax, 0x350u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A129: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A12A: call dword ptr [0x36bc8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BC8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 36A130: jmp 0x36a13e */
    goto L_36A13E;
L_36A132: ;
    /* 36A132: and byte ptr [esi + 0xb], 0xfd */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) & 0xFDu, 0xFFu, 0x80u));
    /* 36A136: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 36A138: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_36A13E: ;
    /* 36A13E: test byte ptr [esi + 0xb], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 36A142: je 0x36a14d */
    if (CC_E(fl)) goto L_36A14D;
    /* 36A144: inc word ptr [0x362fcc] */
    { uint32_t lf_c = fl.cf;
      U16(0x00362FCCu, 0) = (uint16_t)(lf_inc(&fl, U16(0x00362FCCu, 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 36A14B: jmp 0x36a154 */
    goto L_36A154;
L_36A14D: ;
    /* 36A14D: inc word ptr [0x362fc8] */
    { uint32_t lf_c = fl.cf;
      U16(0x00362FC8u, 0) = (uint16_t)(lf_inc(&fl, U16(0x00362FC8u, 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_36A154: ;
    /* 36A154: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A157: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A159: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 36A15F: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A162: mov ecx, dword ptr [0x362fd0] */
    ecx = U32(0x00362FD0u, 0);
    /* 36A168: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 36A16A: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 36A16D: mov dword ptr [0x362fd0], eax */
    U32(0x00362FD0u, 0) = (uint32_t)(eax);
    /* 36A172: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 36A175: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 36A176: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36A177: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36A178: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
