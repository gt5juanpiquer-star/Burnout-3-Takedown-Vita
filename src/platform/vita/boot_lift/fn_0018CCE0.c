/* 0x0018CCE0 — elevado automáticamente de 294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0018E690(void);
extern void fn_0018E780(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0018CCE0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3637);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_18CCE0: ;
    /* 18CCE0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CCE3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CCE4: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 18CCE8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CCE9: mov edi, dword ptr [ebp + 0x18c4] */
    edi = U32((ebp + 0x18C4u), 0);
    /* 18CCEF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18CCF1: je 0x18cdfe */
    if (CC_E(fl)) goto L_18CDFE;
    /* 18CCF7: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 18CCFB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CCFD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CCFF: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 18CD02: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 18CD05: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 18CD08: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CD09: add ebp, 0x18c8 */
    ebp = lf_add(&fl, ebp, 0x18C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CD0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CD10: movzx esi, word ptr [ebp] */
    esi = U16((ebp), 0);
    /* 18CD14: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* 18CD17: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 18CD1A: mov al, byte ptr [eax + ecx + 4] */
    SET_LO8(eax, U8((eax + ecx + 0x4u), 0));
    /* 18CD1E: lea ebx, [ecx + esi*4] */
    ebx = (ecx + esi * 4);
    /* 18CD21: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18CD23: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 18CD25: mov dx, word ptr [edx + ebx*2 + 6] */
    SET_LO16(edx, U16((edx + ebx * 2 + 0x6u), 0));
    /* 18CD2A: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 18CD2F: je 0x18cd60 */
    if (CC_E(fl)) goto L_18CD60;
L_18CD31: ;
    /* 18CD31: movzx edi, al */
    edi = LO8(eax);
    /* 18CD34: movzx esi, dx */
    esi = LO16(edx);
    /* 18CD37: mov edx, dword ptr [edi*8 + 0x60ede0] */
    edx = U32((edi * 8 + 0x60EDE0u), 0);
    /* 18CD3E: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 18CD41: lea edi, [edi*8 + 0x60eddc] */
    edi = (edi * 8 + 0x60EDDCu);
    /* 18CD48: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* 18CD4B: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 18CD4E: mov al, byte ptr [eax + ecx + 4] */
    SET_LO8(eax, U8((eax + ecx + 0x4u), 0));
    /* 18CD52: lea ebx, [ecx + esi*4] */
    ebx = (ecx + esi * 4);
    /* 18CD55: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18CD57: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 18CD59: movzx edx, word ptr [edx + ebx*2 + 6] */
    edx = U16((edx + ebx * 2 + 0x6u), 0);
    /* 18CD5E: jne 0x18cd31 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18CD31; }
L_18CD60: ;
    /* 18CD60: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18CD64: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 18CD68: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CD69: lea ebx, [eax + 0x18c4] */
    ebx = (eax + 0x18C4u);
    /* 18CD6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CD70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CD71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CD72: mov ecx, esi */
    ecx = esi;
    /* 18CD74: mov edx, edi */
    edx = edi;
    /* 18CD76: call 0x18e690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0018E690)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 18CD7B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CD7D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18CD7F: jne 0x18cd85 */
    if (CC_NE(fl)) goto L_18CD85;
    /* 18CD81: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
L_18CD85: ;
    /* 18CD85: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CD87: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 18CD8B: jne 0x18cdca */
    if (CC_NE(fl)) goto L_18CDCA;
    /* 18CD8D: lea ecx, [ecx] */
    ecx = (ecx);
L_18CD90: ;
    /* 18CD90: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 18CD93: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 18CD97: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18CD98: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CD9A: jl 0x18cdab */
    if (CC_L(fl)) goto L_18CDAB;
    /* 18CD9C: mov dl, byte ptr [eax + 0xe] */
    SET_LO8(edx, U8((eax + 0xEu), 0));
    /* 18CD9F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 18CDA1: je 0x18cda7 */
    if (CC_E(fl)) goto L_18CDA7;
    /* 18CDA3: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CDA5: jmp 0x18cdab */
    goto L_18CDAB;
L_18CDA7: ;
    /* 18CDA7: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_18CDAB: ;
    /* 18CDAB: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 18CDAF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18CDB3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CDB4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CDB5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CDB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CDB7: mov ecx, esi */
    ecx = esi;
    /* 18CDB9: mov edx, edi */
    edx = edi;
    /* 18CDBB: call 0x18e690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0018E690)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 18CDC0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CDC2: jne 0x18cdca */
    if (CC_NE(fl)) goto L_18CDCA;
    /* 18CDC4: cmp esi, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18CDC8: jne 0x18cd90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18CD90; }
L_18CDCA: ;
    /* 18CDCA: movzx eax, word ptr [ebp] */
    eax = U16((ebp), 0);
    /* 18CDCE: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 18CDD0: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 18CDD3: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 18CDD6: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 18CDD9: test byte ptr [edx + ecx*2 + 3], 0xc0 */
    (void)lf_logic(&fl, U8((edx + ecx * 2 + 0x3u), 0) & 0xC0u, 0xFFu, 0x80u);
    /* 18CDDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18CDDF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18CDE0: je 0x18cdf4 */
    if (CC_E(fl)) goto L_18CDF4;
    /* 18CDE2: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 18CDE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CDE7: call 0x18e780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E780)(P_U32(esp, 0));
    esp += 4;
    /* 18CDEC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CDED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18CDEE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CDF1: ret 8 */
    goto Lret;
L_18CDF4: ;
    /* 18CDF4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 18CDF8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CDF9: call 0x18e780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E780)(P_U32(esp, 0));
    esp += 4;
L_18CDFE: ;
    /* 18CDFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CDFF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18CE00: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CE03: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
