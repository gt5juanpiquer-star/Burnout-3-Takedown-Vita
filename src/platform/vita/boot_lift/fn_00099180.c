/* 0x00099180 — elevado automáticamente de 682 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000FB130(void);
extern void fn_000FDEC0(void);
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_001B8060(void);
extern void fn_001B8550(void);
extern void fn_001BAEB0(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00099180(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2253);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_99180: ;
    /* 99180: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99181: mov ebp, esp */
    ebp = esp;
    /* 99183: sub esp, 0xcc */
    esp = lf_sub(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 99189: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 99193: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99194: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99195: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99196: jne 0x991ac */
    if (CC_NE(fl)) goto L_991AC;
    /* 99198: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 9919D: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 991A2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 991A4: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 991AA: jmp 0x991ae */
    goto L_991AE;
L_991AC: ;
    /* 991AC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_991AE: ;
    /* 991AE: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 991B3: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 991B6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 991B9: mov ecx, eax */
    ecx = eax;
    /* 991BB: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 991C0: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 991C5: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 991CB: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 991D1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 991D9: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 991E3: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 991E6: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 991EB: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 991EE: mov edx, dword ptr [ecx + 0x105c] */
    edx = U32((ecx + 0x105Cu), 0);
    /* 991F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 991F5: mov eax, 0xe */
    eax = 0xEu;
    /* 991FA: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 991FF: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 99204: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99205: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 9920A: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 9920F: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 99214: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 99219: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 9921C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 9921E: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 99220: lea eax, [ebp - 0xc8] */
    eax = (ebp + 0xFFFFFF38u);
    /* 99226: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9922B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 99231: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 99234: mov eax, dword ptr [eax + 0x1c0] */
    eax = U32((eax + 0x1C0u), 0);
    /* 9923A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 9923D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 99240: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99241: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99242: lea edx, [ebp - 0xc8] */
    edx = (ebp + 0xFFFFFF38u);
    /* 99248: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99249: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9924A: mov word ptr [ebp - 0x48], bx */
    U16((ebp + 0xFFFFFFB8u), 0) = (uint16_t)(LO16(ebx));
    /* 9924E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9924F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99251: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 99254: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 99259: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 9925C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9925F: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 99265: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 9926A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 9926D: mov dword ptr [0x572150], eax */
    U32(0x00572150u, 0) = (uint32_t)(eax);
    /* 99272: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 99277: mov dword ptr [0x572160], eax */
    U32(0x00572160u, 0) = (uint32_t)(eax);
    /* 9927C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9927F: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 99285: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 9928B: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 99292: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 99295: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 9929A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 992A2: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 992A5: mov edi, ecx */
    edi = ecx;
    /* 992A7: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* 992AF: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 992B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 992B8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 992B9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 992BE: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 992C5: mov byte ptr [0x554d2b], bl */
    U8(0x00554D2Bu, 0) = (uint8_t)(LO8(ebx));
    /* 992CB: mov dword ptr [0x572154], edx */
    U32(0x00572154u, 0) = (uint32_t)(edx);
    /* 992D1: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 992D9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 992DE: movss xmm6, dword ptr [0x56ecd0] */
    xm6.u[0] = U32(0x0056ECD0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 992E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 992E7: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* 992E9: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 992EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 992EF: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 992F4: push 0x405608 */
    esp -= 4;
    P_U32(esp, 0) = 0x405608u;
    /* 992F9: push 0x405600 */
    esp -= 4;
    P_U32(esp, 0) = 0x405600u;
    /* 992FE: mov esi, eax */
    esi = eax;
    /* 99300: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 99305: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 9930A: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 99311: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99312: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 99317: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
    /* 9931D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 99322: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99323: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 99325: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99326: mov ecx, 0x405618 */
    ecx = 0x405618u;
    /* 9932B: mov edx, 0x4a3330 */
    edx = 0x4A3330u;
    /* 99330: mov esi, 0x405610 */
    esi = 0x405610u;
    /* 99335: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 9933A: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9933F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 99342: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 99345: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9934D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9934F: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 99356: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 9935B: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 99360: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 99365: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 9936A: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 99373: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 99378: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 9937A: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* 9937F: mov byte ptr [esi + 0x2c], bl */
    U8((esi + 0x2Cu), 0) = (uint8_t)(LO8(ebx));
    /* 99382: call 0x1b8550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8550)(ecx);
    /* 99387: mov edi, ecx */
    edi = ecx;
    /* 99389: mov byte ptr [0x4a227c], bl */
    U8(0x004A227Cu, 0) = (uint8_t)(LO8(ebx));
    /* 9938F: call 0xfdec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FDEC0)(edi);
    /* 99394: mov esi, edi */
    esi = edi;
    /* 99396: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* 9939B: cmp byte ptr [0x4d653e], bl */
    (void)lf_sub(&fl, U8(0x004D653Eu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 993A1: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 993A4: je 0x993af */
    if (CC_E(fl)) goto L_993AF;
    /* 993A6: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 993A9: or dword ptr [esi + 0x18], 0x14 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) | 0x14u, 0xFFFFFFFFu, 0x80000000u));
    /* 993AD: jmp 0x993b9 */
    goto L_993B9;
L_993AF: ;
    /* 993AF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 993B2: mov byte ptr [eax + 0x18], bl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 993B5: or dword ptr [eax + 0x18], 0x24 */
    U32((eax + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x18u), 0) | 0x24u, 0xFFFFFFFFu, 0x80000000u));
L_993B9: ;
    /* 993B9: mov dword ptr [esi + 0x2c], 0xfdb10 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0xFDB10u);
    /* 993C0: mov dword ptr [esi + 0x34], 0xfdb20 */
    U32((esi + 0x34u), 0) = (uint32_t)(0xFDB20u);
    /* 993C7: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 993CC: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 993CF: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 993D2: mov eax, dword ptr [0x463f98] */
    eax = U32(0x00463F98u, 0);
    /* 993D7: mov ecx, dword ptr [0x463f9c] */
    ecx = U32(0x00463F9Cu, 0);
    /* 993DD: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 993E0: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 993E3: mov ecx, dword ptr [0x463ff4] */
    ecx = U32(0x00463FF4u, 0);
    /* 993E9: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 993EC: mov eax, dword ptr [0x463ff0] */
    eax = U32(0x00463FF0u, 0);
    /* 993F1: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 993F4: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 993F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 993F8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 993FD: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 99400: mov byte ptr [0x57c786], bl */
    U8(0x0057C786u, 0) = (uint8_t)(LO8(ebx));
    /* 99406: call 0x1baeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BAEB0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9940B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 9940D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 99410: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 99412: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99413: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 99416: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99417: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 9941C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9941F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99420: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99421: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99423: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99424: mov esp, ebp */
    esp = ebp;
    /* 99426: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99427: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
