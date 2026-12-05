/* 0x002235F0 — elevado automáticamente de 268 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225900(void);
extern void fn_00225930(void);
extern void fn_00225990(void);
extern void fn_00226E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002235F0(uint32_t eax)
{
    XB_COV(5983);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 4;
    P_U32(esp, 0) = 0;
L_2235F0: ;
    /* 2235F0: sub esp, 0x6c */
    esp = lf_sub(&fl, esp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2235F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2235F4: mov ebx, dword ptr [eax + 0x120] */
    ebx = U32((eax + 0x120u), 0);
    /* 2235FA: mov al, byte ptr [ebx + 0x4018] */
    SET_LO8(eax, U8((ebx + 0x4018u), 0));
    /* 223600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223601: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223602: lea edi, [ebx + 0x4018] */
    edi = (ebx + 0x4018u);
    /* 223608: mov cl, 0x7f */
    SET_LO8(ecx, 0x7Fu);
    /* 22360A: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 22360C: mov ecx, dword ptr [ebx + 0x4010] */
    ecx = U32((ebx + 0x4010u), 0);
    /* 223612: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223614: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 223617: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223619: mov eax, ebx */
    eax = ebx;
    /* 22361B: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22361D: lea ebp, [eax + ecx + 0x4018] */
    ebp = (eax + ecx + 0x4018u);
    /* 223624: mov eax, dword ptr [ebx + 0x80a8] */
    eax = U32((ebx + 0x80A8u), 0);
    /* 22362A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22362C: jle 0x2236ed */
    if (CC_LE(fl)) goto L_2236ED;
    /* 223632: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223633: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223634: lea edx, [ebx + 0x86bc] */
    edx = (ebx + 0x86BCu);
    /* 22363A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22363B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22363C: call 0x226e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226E80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 223641: mov al, byte ptr [ebx + 0x801b] */
    SET_LO8(eax, U8((ebx + 0x801Bu), 0));
    /* 223647: mov byte ptr [esp + 0x1c], al */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(eax));
    /* 22364B: mov cl, byte ptr [ebx + 0x801a] */
    SET_LO8(ecx, U8((ebx + 0x801Au), 0));
    /* 223651: mov byte ptr [esp + 0x1d], cl */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(LO8(ecx));
    /* 223655: mov edx, dword ptr [ebx + 0x8018] */
    edx = U32((ebx + 0x8018u), 0);
    /* 22365B: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22365E: mov byte ptr [esp + 0x1e], dl */
    P_U8((esp + 0x1Eu), 0) = (uint8_t)(LO8(edx));
    /* 223662: mov al, byte ptr [ebx + 0x8018] */
    SET_LO8(eax, U8((ebx + 0x8018u), 0));
    /* 223668: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 22366C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22366D: mov byte ptr [esp + 0x23], al */
    P_U8((esp + 0x23u), 0) = (uint8_t)(LO8(eax));
    /* 223671: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 223676: mov edx, dword ptr [ebx + 0x80a8] */
    edx = U32((ebx + 0x80A8u), 0);
    /* 22367C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22367D: lea eax, [ebx + 0x80ac] */
    eax = (ebx + 0x80ACu);
    /* 223683: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223684: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 223688: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223689: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22368E: add ebp, -0x10 */
    ebp = lf_add(&fl, ebp, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 223691: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 223694: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223695: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223696: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 22369A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22369B: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 22369F: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2236A4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2236A6: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 2236AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2236AB: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 2236AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2236B0: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2236B5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2236B7: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 2236BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2236BC: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 2236C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2236C1: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2236C6: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2236C9: mov ecx, 4 */
    ecx = 0x4u;
    /* 2236CE: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 2236D2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2236D4: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 2236D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2236D7: je 0x2236dd */
    if (CC_E(fl)) goto L_2236DD;
    /* 2236D9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2236DB: jmp 0x2236ed */
    goto L_2236ED;
L_2236DD: ;
    /* 2236DD: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2236E1: mov dword ptr [ebx + 0x4010], ebp */
    U32((ebx + 0x4010u), 0) = (uint32_t)(ebp);
    /* 2236E7: mov dword ptr [ebx + 0x400c], ebp */
    U32((ebx + 0x400Cu), 0) = (uint32_t)(ebp);
L_2236ED: ;
    /* 2236ED: inc dword ptr [ebx + 0x8018] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x8018u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x8018u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2236F3: mov eax, edi */
    eax = edi;
    /* 2236F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2236F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2236F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2236F8: add esp, 0x6c */
    esp = lf_add(&fl, esp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2236FB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
