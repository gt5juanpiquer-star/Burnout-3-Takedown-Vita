/* 0x0033C4DB — elevado automáticamente de 199 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73EA(void);
extern void fn_0024D920(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033C4DB(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8137);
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
L_33C4DB: ;
    /* 33C4DB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C4DC: mov ebp, esp */
    ebp = esp;
    /* 33C4DE: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C4E1: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C4E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C4E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C4E7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33C4EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C4EB: lea ebx, [esi + 0x86] */
    ebx = (esi + 0x86u);
    /* 33C4F1: jne 0x33c4f6 */
    if (CC_NE(fl)) goto L_33C4F6;
    /* 33C4F3: lea ebx, [esi + 0x54] */
    ebx = (esi + 0x54u);
L_33C4F6: ;
    /* 33C4F6: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 33C4F9: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 33C4FB: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33C4FF: mov byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(eax));
L_33C502: ;
    /* 33C502: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C503: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33C505: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 33C508: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C509: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C50C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C50D: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C510: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C513: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33C518: add ebx, 0x14 */
    ebx = lf_add(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C51B: inc byte ptr [edi] */
    { uint32_t lf_c = fl.cf;
      U8((edi), 0) = (uint8_t)(lf_inc(&fl, U8((edi), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 33C51D: cmp dword ptr [ebp + 0x14], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C521: jne 0x33c528 */
    if (CC_NE(fl)) goto L_33C528;
    /* 33C523: lea ebx, [ebp - 0x14] */
    ebx = (ebp + 0xFFFFFFECu);
    /* 33C526: jmp 0x33c53d */
    goto L_33C53D;
L_33C528: ;
    /* 33C528: test byte ptr [ebp + 0x14], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33C52C: je 0x33c53d */
    if (CC_E(fl)) goto L_33C53D;
    /* 33C52E: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C532: lea ebx, [esi + 0x54] */
    ebx = (esi + 0x54u);
    /* 33C535: jne 0x33c53d */
    if (CC_NE(fl)) goto L_33C53D;
    /* 33C537: lea ebx, [esi + 0x86] */
    ebx = (esi + 0x86u);
L_33C53D: ;
    /* 33C53D: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33C540: cmp dword ptr [ebp + 0x14], 5 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C544: jl 0x33c502 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33C502; }
    /* 33C546: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 33C549: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 33C54B: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33C54D: lea eax, [esi + 0x96] */
    eax = (esi + 0x96u);
    /* 33C553: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C554: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 33C559: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33C55B: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 33C55E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C55F: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 33C564: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C568: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33C56B: jne 0x33c570 */
    if (CC_NE(fl)) goto L_33C570;
    /* 33C56D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
L_33C570: ;
    /* 33C570: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C574: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33C576: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 33C579: mov dword ptr [esi + 0xb2], eax */
    U32((esi + 0xB2u), 0) = (uint32_t)(eax);
    /* 33C57F: mov dword ptr [esi + 0xae], ecx */
    U32((esi + 0xAEu), 0) = (uint32_t)(ecx);
    /* 33C585: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 33C588: jne 0x33c58d */
    if (CC_NE(fl)) goto L_33C58D;
    /* 33C58A: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
L_33C58D: ;
    /* 33C58D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33C58F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 33C592: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33C593: mov dword ptr [esi + 0x7c], ecx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 33C596: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 33C59C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33C59D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33C59E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33C59F: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
