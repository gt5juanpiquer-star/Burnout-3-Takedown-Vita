/* 0x00346548 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00346400(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint64_t fn_00346548(uint32_t ecx)
{
    XB_COV(8326);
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_346548: ;
    /* 346548: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346549: mov ebp, esp */
    ebp = esp;
    /* 34654B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34654C: test byte ptr [ecx + 0xa39], 8 */
    (void)lf_logic(&fl, U8((ecx + 0xA39u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 346553: jne 0x3465d0 */
    if (CC_NE(fl)) goto L_3465D0;
    /* 346555: lea edx, [ecx + 0xa3b] */
    edx = (ecx + 0xA3Bu);
    /* 34655B: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 34655D: mov byte ptr [ecx + 0xa3a], al */
    U8((ecx + 0xA3Au), 0) = (uint8_t)(LO8(eax));
    /* 346563: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 346565: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346566: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 346568: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346569: lea eax, [ecx + 0x962] */
    eax = (ecx + 0x962u);
    /* 34656F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346570: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 346573: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_346575: ;
    /* 346575: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 346577: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 346578: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 34657A: jne 0x346575 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_346575; }
    /* 34657C: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34657E: lea esi, [ecx + 0x9a2] */
    esi = (ecx + 0x9A2u);
    /* 346584: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 346587: mov eax, esi */
    eax = esi;
    /* 346589: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_34658C: ;
    /* 34658C: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 34658E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34658F: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 346591: jne 0x34658c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34658C; }
    /* 346593: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346594: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346595: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 346597: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346598: mov byte ptr [ebp - 2], al */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
    /* 34659B: movzx eax, al */
    eax = LO8(eax);
    /* 34659E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34659F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3465A0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3465A2: lea eax, [ebp - 2] */
    eax = (ebp + 0xFFFFFFFEu);
    /* 3465A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3465A6: movzx eax, byte ptr [ebp - 1] */
    eax = U8((ebp + 0xFFFFFFFFu), 0);
    /* 3465AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3465AB: lea eax, [ecx + 0x962] */
    eax = (ecx + 0x962u);
    /* 3465B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3465B2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3465B4: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 3465B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3465B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3465BA: mov al, byte ptr [ecx + 0xa3a] */
    SET_LO8(eax, U8((ecx + 0xA3Au), 0));
    /* 3465C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3465C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3465C3: push 0x23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x23C0u;
    /* 3465C8: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 3465CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3465CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3465CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3465D0: ;
    /* 3465D0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3465D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
