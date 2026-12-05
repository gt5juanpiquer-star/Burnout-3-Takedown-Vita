/* 0x001D211F — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: MultiByteToWideChar [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D1F11(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D211F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4298);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1D211F: ;
    /* 1D211F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2120: mov ebp, esp */
    ebp = esp;
    /* 1D2122: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2125: cmp dword ptr [ebp + 8], 0xfde8 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFDE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D212C: jne 0x1d213c */
    if (CC_NE(fl)) goto L_1D213C;
    /* 1D212E: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 1D2130: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D2135: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2137: jmp 0x1d21d6 */
    goto L_1D21D6;
L_1D213C: ;
    /* 1D213C: cmp dword ptr [ebp + 8], 0xfde9 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFDE9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2143: jne 0x1d2158 */
    if (CC_NE(fl)) goto L_1D2158;
    /* 1D2145: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2148: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D214B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D214E: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2151: call 0x1d1f11 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1F11)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D2156: jmp 0x1d21d6 */
    goto L_1D21D6;
L_1D2158: ;
    /* 1D2158: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D215B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D215E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D215F: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1D2162: jne 0x1d2172 */
    if (CC_NE(fl)) goto L_1D2172;
    /* 1D2164: mov eax, edi */
    eax = edi;
    /* 1D2166: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1D2169: ;
    /* 1D2169: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D216B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D216C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D216E: jne 0x1d2169 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D2169; }
    /* 1D2170: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_1D2172: ;
    /* 1D2172: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 1D2175: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2176: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2178: jne 0x1d217f */
    if (CC_NE(fl)) goto L_1D217F;
    /* 1D217A: movzx eax, ax */
    eax = LO16(eax);
    /* 1D217D: jmp 0x1d21d5 */
    goto L_1D21D5;
L_1D217F: ;
    /* 1D217F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2180: movzx esi, ax */
    esi = LO16(eax);
    /* 1D2183: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2185: jge 0x1d218b */
    if (CC_GE(fl)) goto L_1D218B;
    /* 1D2187: push 0x7a */
    esp -= 4;
    P_U32(esp, 0) = 0x7Au;
    /* 1D2189: jmp 0x1d21cd */
    goto L_1D21CD;
L_1D218B: ;
    /* 1D218B: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 1D218E: mov word ptr [ebp - 6], ax */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(eax));
    /* 1D2192: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1D2195: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D2198: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 1D219B: mov word ptr [ebp - 0x10], ax */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(eax));
    /* 1D219F: lea eax, [edx + edx] */
    eax = (edx + edx);
    /* 1D21A2: mov word ptr [ebp - 0xe], ax */
    U16((ebp + 0xFFFFFFF2u), 0) = (uint16_t)(LO16(eax));
    /* 1D21A6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D21A8: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D21AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D21AC: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D21AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D21B0: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1D21B3: mov word ptr [ebp - 8], cx */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(ecx));
    /* 1D21B7: call dword ptr [0x36bc4c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC4Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D21BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D21BF: jl 0x1d21c5 */
    if (CC_L(fl)) goto L_1D21C5;
    /* 1D21C1: mov eax, esi */
    eax = esi;
    /* 1D21C3: jmp 0x1d21d4 */
    goto L_1D21D4;
L_1D21C5: ;
    /* 1D21C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D21C6: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D21CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D21CD: ;
    /* 1D21CD: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D21D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D21D4: ;
    /* 1D21D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1D21D5: ;
    /* 1D21D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1D21D6: ;
    /* 1D21D6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D21D7: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
