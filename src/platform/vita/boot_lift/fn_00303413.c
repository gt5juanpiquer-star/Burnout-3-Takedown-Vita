/* 0x00303413 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00303413(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7486);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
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
L_303413: ;
    /* 303413: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303414: mov ebp, esp */
    ebp = esp;
    /* 303416: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303417: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30341A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30341C: jne 0x303422 */
    if (CC_NE(fl)) goto L_303422;
    /* 30341E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303420: jmp 0x30343d */
    goto L_30343D;
L_303422: ;
    /* 303422: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 303425: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303426: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 303428: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30342A: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303430: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303431: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303436: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 303439: je 0x303443 */
    if (CC_E(fl)) goto L_303443;
    /* 30343B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_30343D: ;
    /* 30343D: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30343E: jmp 0x3034c5 */
    goto L_3034C5;
L_303443: ;
    /* 303443: add dword ptr [esi], 0x18 */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u));
    /* 303446: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 303449: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 30344B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 30344E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 303451: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303454: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 303456: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 303459: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30345A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30345B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30345E: mov word ptr [ecx + 4], dx */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 303462: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 303465: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303466: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303467: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30346A: mov word ptr [ecx + 6], dx */
    U16((ecx + 0x6u), 0) = (uint16_t)(LO16(edx));
    /* 30346E: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303470: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303471: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303474: mov byte ptr [ecx + 8], dl */
    U8((ecx + 0x8u), 0) = (uint8_t)(LO8(edx));
    /* 303477: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303479: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30347A: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30347D: mov byte ptr [ecx + 9], dl */
    U8((ecx + 0x9u), 0) = (uint8_t)(LO8(edx));
    /* 303480: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303482: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303483: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303486: mov byte ptr [ecx + 0xa], dl */
    U8((ecx + 0xAu), 0) = (uint8_t)(LO8(edx));
    /* 303489: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 30348B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30348C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30348F: mov byte ptr [ecx + 0xb], dl */
    U8((ecx + 0xBu), 0) = (uint8_t)(LO8(edx));
    /* 303492: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303494: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303495: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303498: mov byte ptr [ecx + 0xc], dl */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 30349B: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 30349D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30349E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3034A1: mov byte ptr [ecx + 0xd], dl */
    U8((ecx + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* 3034A4: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 3034A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3034A7: mov byte ptr [ecx + 0xe], dl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(edx));
    /* 3034AA: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3034AD: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 3034AF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3034B0: mov byte ptr [ecx + 0xf], dl */
    U8((ecx + 0xFu), 0) = (uint8_t)(LO8(edx));
    /* 3034B3: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3034B6: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3034B9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3034BB: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 3034BD: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3034C0: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 3034C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3034C5: ;
    /* 3034C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3034C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3034C7: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
