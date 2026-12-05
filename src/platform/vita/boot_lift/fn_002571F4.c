/* 0x002571F4 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00255A7F(void);
extern void fn_002576DE(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002571F4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(6903);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 192 - 44;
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
    P_U32(esp, 40) = a_s9;
L_2571F4: ;
    /* 2571F4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2571F5: mov ebp, esp */
    ebp = esp;
    /* 2571F7: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2571FA: movzx eax, word ptr [ebp + 0xc] */
    eax = U16((ebp + 0xCu), 0);
    /* 2571FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2571FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257200: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257201: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 257203: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 257204: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 257205: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 257207: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25720A: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 25720D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25720E: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 257211: call 0x255a7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00255A7F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 257216: movzx eax, word ptr [ebp + 8] */
    eax = U16((ebp + 0x8u), 0);
    /* 25721A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25721C: lea ebx, [eax - 5] */
    ebx = (eax + 0xFFFFFFFBu);
    /* 25721F: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 257221: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 257222: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 257223: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 257226: jle 0x257284 */
    if (CC_LE(fl)) goto L_257284;
L_257228: ;
    /* 257228: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 25722B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25722C: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 25722F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257230: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 257233: movsx eax, word ptr [eax + esi*2] */
    eax = SX16(U16((eax + esi * 2), 0));
    /* 257237: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 257239: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25723C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25723D: call 0x2576de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002576DE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 257242: movsx eax, word ptr [ebp + 0xc] */
    eax = SX16(U16((ebp + 0xCu), 0));
    /* 257246: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 257249: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25724B: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* 25724E: movsx ecx, word ptr [ebp - 4] */
    ecx = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 257252: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 257255: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 257258: fild dword ptr [ebp - 0x10] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFF0u), 0));
    /* 25725B: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 25725D: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25725F: movsx eax, word ptr [ebp + 0xe] */
    eax = SX16(U16((ebp + 0xEu), 0));
    /* 257263: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 257266: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257268: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 25726B: movsx esi, word ptr [ebp - 8] */
    esi = SX16(U16((ebp + 0xFFFFFFF8u), 0));
    /* 25726F: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 257271: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* 257274: movsx ecx, word ptr [ebp - 2] */
    ecx = SX16(U16((ebp + 0xFFFFFFFEu), 0));
    /* 257278: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 25727B: fild dword ptr [ebp - 0x10] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFF0u), 0));
    /* 25727E: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 257280: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 257282: jl 0x257228 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_257228; }
L_257284: ;
    /* 257284: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 257287: add eax, -5 */
    eax = lf_add(&fl, eax, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 25728A: cmp ax, 5 */
    (void)lf_sub(&fl, LO16(eax), 0x5u, 0xFFFFu, 0x8000u);
    /* 25728E: jge 0x2572e1 */
    if (CC_GE(fl)) goto L_2572E1;
    /* 257290: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 257293: movsx esi, ax */
    esi = SX16(LO16(eax));
    /* 257296: lea ebx, [ecx + esi*2] */
    ebx = (ecx + esi * 2);
    /* 257299: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 25729B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25729C: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25729E: movzx eax, cx */
    eax = LO16(ecx);
    /* 2572A1: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_2572A4: ;
    /* 2572A4: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2572A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2572A8: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 2572AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2572AC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2572AE: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 2572B1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2572B3: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2572B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2572B7: call 0x2576de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002576DE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2572BC: movsx eax, word ptr [ebp + 0xc] */
    eax = SX16(U16((ebp + 0xCu), 0));
    /* 2572C0: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 2572C3: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2572C5: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* 2572C8: movsx ecx, word ptr [ebp - 4] */
    ecx = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 2572CC: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2572CF: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2572D2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2572D3: fild dword ptr [ebp - 0x10] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFF0u), 0));
    /* 2572D6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2572D7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2572D8: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2572DB: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 2572DD: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2572DF: jne 0x2572a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2572A4; }
L_2572E1: ;
    /* 2572E1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2572E2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2572E3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2572E4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2572E5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
