/* 0x003034CA — elevado automáticamente de 241 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003034CA(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7487);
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3034CA: ;
    /* 3034CA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3034CB: mov ebp, esp */
    ebp = esp;
    /* 3034CD: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3034D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3034D1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3034D4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3034D6: jne 0x3034df */
    if (CC_NE(fl)) goto L_3034DF;
    /* 3034D8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3034DA: jmp 0x3035b5 */
    goto L_3035B5;
L_3034DF: ;
    /* 3034DF: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3034E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3034E3: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 3034E5: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3034E7: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3034ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3034EE: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3034F3: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 3034F6: je 0x3034ff */
    if (CC_E(fl)) goto L_3034FF;
    /* 3034F8: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3034FA: jmp 0x3035b5 */
    goto L_3035B5;
L_3034FF: ;
    /* 3034FF: add dword ptr [ebx], 0x1e */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), 0x1Eu, 0xFFFFFFFFu, 0x80000000u));
    /* 303502: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303505: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 303507: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303508: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303509: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 30350B: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 30350E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 30350F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303511: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303514: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 303517: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303518: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303519: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 30351C: mov word ptr [ebp - 0x18], dx */
    U16((ebp + 0xFFFFFFE8u), 0) = (uint16_t)(LO16(edx));
    /* 303520: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 303523: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303524: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303525: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303528: mov word ptr [ebp - 0x16], dx */
    U16((ebp + 0xFFFFFFEAu), 0) = (uint16_t)(LO16(edx));
    /* 30352C: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 30352E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30352F: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303532: mov byte ptr [ebp - 0x14], dl */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(LO8(edx));
    /* 303535: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303537: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303538: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 30353B: mov byte ptr [ebp - 0x13], dl */
    U8((ebp + 0xFFFFFFEDu), 0) = (uint8_t)(LO8(edx));
    /* 30353E: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303540: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303541: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303544: mov byte ptr [ebp - 0x12], dl */
    U8((ebp + 0xFFFFFFEEu), 0) = (uint8_t)(LO8(edx));
    /* 303547: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303549: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30354A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 30354D: mov byte ptr [ebp - 0x11], dl */
    U8((ebp + 0xFFFFFFEFu), 0) = (uint8_t)(LO8(edx));
    /* 303550: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303552: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303553: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303556: mov byte ptr [ebp - 0x10], dl */
    U8((ebp + 0xFFFFFFF0u), 0) = (uint8_t)(LO8(edx));
    /* 303559: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 30355B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30355C: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 30355F: mov byte ptr [ebp - 0xf], dl */
    U8((ebp + 0xFFFFFFF1u), 0) = (uint8_t)(LO8(edx));
    /* 303562: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303564: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303565: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303568: mov byte ptr [ebp - 0xe], dl */
    U8((ebp + 0xFFFFFFF2u), 0) = (uint8_t)(LO8(edx));
    /* 30356B: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 30356D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30356E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303571: mov byte ptr [ebp - 0xd], dl */
    U8((ebp + 0xFFFFFFF3u), 0) = (uint8_t)(LO8(edx));
    /* 303574: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 303576: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 303579: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 30357C: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 30357F: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303582: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 303585: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 303587: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303588: mov byte ptr [ebp + 0xb], dl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(edx));
    /* 30358B: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 30358E: mov esi, 0x30cd84 */
    esi = 0x30CD84u;
    /* 303593: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 303595: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 303597: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 303598: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 30359B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30359C: jne 0x3035b3 */
    if (CC_NE(fl)) goto L_3035B3;
    /* 30359E: cmp byte ptr [ebp + 0xb], 1 */
    (void)lf_sub(&fl, U8((ebp + 0xBu), 0), 0x1u, 0xFFu, 0x80u);
    /* 3035A2: jne 0x3035b3 */
    if (CC_NE(fl)) goto L_3035B3;
    /* 3035A4: cmp byte ptr [eax], 2 */
    (void)lf_sub(&fl, U8((eax), 0), 0x2u, 0xFFu, 0x80u);
    /* 3035A7: jne 0x3035b3 */
    if (CC_NE(fl)) goto L_3035B3;
    /* 3035A9: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3035AC: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 3035AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3035B1: jmp 0x3035b6 */
    goto L_3035B6;
L_3035B3: ;
    /* 3035B3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_3035B5: ;
    /* 3035B5: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_3035B6: ;
    /* 3035B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3035B7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3035B8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
