/* 0x002F8CDC — elevado automáticamente de 319 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F7936(void);
extern void fn_002F799E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F8CDC(uint32_t ecx)
{
    XB_COV(7206);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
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
    esp = lf_base + 688 - 4;
    P_U32(esp, 0) = 0;
L_2F8CDC: ;
    /* 2F8CDC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8CDD: mov ebp, esp */
    ebp = esp;
    /* 2F8CDF: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CE2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8CE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8CE4: mov esi, ecx */
    esi = ecx;
    /* 2F8CE6: mov eax, dword ptr [esi + 0x53c] */
    eax = U32((esi + 0x53Cu), 0);
    /* 2F8CEC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CEE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8CF1: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 2F8CF4: je 0x2f8e14 */
    if (CC_E(fl)) goto L_2F8E14;
    /* 2F8CFA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F8CFC: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8CFF: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2F8D04: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F8D09: mov edi, eax */
    edi = eax;
    /* 2F8D0B: mov ebx, edi */
    ebx = edi;
    /* 2F8D0D: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8D0F: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8D11: and ebx, 0x7ff8fff2 */
    ebx = lf_logic(&fl, ebx & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8D17: add ebx, 0x8007000e */
    ebx = lf_add(&fl, ebx, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8D1D: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 2F8D20: js 0x2f8e0a */
    if (CC_S(fl)) goto L_2F8E0A;
    /* 2F8D26: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8D2A: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 2F8D2D: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F8D32: add dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8D39: lea eax, [esi + 0x88] */
    eax = (esi + 0x88u);
    /* 2F8D3F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8D41: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2F8D44: mov dword ptr [ebp - 0xc], 0x100 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x100u);
L_2F8D4B: ;
    /* 2F8D4B: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F8D4E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2F8D50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8D52: je 0x2f8d95 */
    if (CC_E(fl)) goto L_2F8D95;
    /* 2F8D54: mov dx, word ptr [eax + 0x12] */
    SET_LO16(edx, U16((eax + 0x12u), 0));
    /* 2F8D58: and dx, 0x447 */
    SET_LO16(edx, lf_logic(&fl, LO16(edx) & 0x447u, 0xFFFFu, 0x8000u));
    /* 2F8D5D: cmp dx, 0x43 */
    (void)lf_sub(&fl, LO16(edx), 0x43u, 0xFFFFu, 0x8000u);
    /* 2F8D61: jne 0x2f8d89 */
    if (CC_NE(fl)) goto L_2F8D89;
    /* 2F8D63: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8D67: cmp byte ptr [eax + 0x64], 0 */
    (void)lf_sub(&fl, U8((eax + 0x64u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2F8D6B: jbe 0x2f8d89 */
    if (CC_BE(fl)) goto L_2F8D89;
    /* 2F8D6D: lea edx, [eax + 0xc] */
    edx = (eax + 0xCu);
L_2F8D70: ;
    /* 2F8D70: mov bx, word ptr [edx] */
    SET_LO16(ebx, U16((edx), 0));
    /* 2F8D73: mov word ptr [edi + ecx*2], bx */
    U16((edi + ecx * 2), 0) = (uint16_t)(LO16(ebx));
    /* 2F8D77: movzx ebx, byte ptr [eax + 0x64] */
    ebx = U8((eax + 0x64u), 0);
    /* 2F8D7B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F8D7C: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F8D7F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F8D80: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F8D81: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8D84: jb 0x2f8d70 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F8D70; }
    /* 2F8D86: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
L_2F8D89: ;
    /* 2F8D89: mov dx, word ptr [eax + 0x12] */
    SET_LO16(edx, U16((eax + 0x12u), 0));
    /* 2F8D8D: and dx, 0xffbf */
    SET_LO16(edx, lf_logic(&fl, LO16(edx) & 0xFFBFu, 0xFFFFu, 0x8000u));
    /* 2F8D91: mov word ptr [eax + 0x12], dx */
    U16((eax + 0x12u), 0) = (uint16_t)(LO16(edx));
L_2F8D95: ;
    /* 2F8D95: add dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8D99: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F8D9C: jne 0x2f8d4b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F8D4B; }
    /* 2F8D9E: and dword ptr [esi + 0x53c], 0 */
    U32((esi + 0x53Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x53Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8DA5: lea eax, [ecx + 3] */
    eax = (ecx + 0x3u);
L_2F8DA8: ;
    /* 2F8DA8: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2F8DAE: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8DB1: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8DB3: jb 0x2f8da8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F8DA8; }
    /* 2F8DB5: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 2F8DB8: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8DBC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8DBE: mov dword ptr [0xfe8202f8], eax */
    U32(0xFE8202F8u, 0) = (uint32_t)(eax);
    /* 2F8DC3: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2F8DCD: jbe 0x2f8df1 */
    if (CC_BE(fl)) goto L_2F8DF1;
L_2F8DCF: ;
    /* 2F8DCF: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F8DD2: movzx eax, word ptr [edi + eax*2] */
    eax = U16((edi + eax * 2), 0);
    /* 2F8DD6: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2F8DD9: and edx, 0xffff0000 */
    edx = lf_logic(&fl, edx & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8DDF: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8DE1: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F8DE4: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8DE7: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2F8DEA: mov dword ptr [0xfe820140], eax */
    U32(0xFE820140u, 0) = (uint32_t)(eax);
    /* 2F8DEF: jb 0x2f8dcf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F8DCF; }
L_2F8DF1: ;
    /* 2F8DF1: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2F8DFB: sub dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8E02: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 2F8E05: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
L_2F8E0A: ;
    /* 2F8E0A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8E0C: je 0x2f8e14 */
    if (CC_E(fl)) goto L_2F8E14;
    /* 2F8E0E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E0F: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
L_2F8E14: ;
    /* 2F8E14: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8E15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8E16: mov eax, ebx */
    eax = ebx;
    /* 2F8E18: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F8E19: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F8E1A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
