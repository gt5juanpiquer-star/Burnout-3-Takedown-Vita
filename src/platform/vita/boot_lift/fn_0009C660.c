/* 0x0009C660 — elevado automáticamente de 1063 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
extern void fn_00063870(void);
extern void fn_0009E480(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000CC1E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000FB130(void);
extern void fn_001BB400(void);
extern void fn_001BC510(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0009C660(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2270);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_9C660: ;
    /* 9C660: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C661: mov ebp, esp */
    ebp = esp;
    /* 9C663: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C666: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C670: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C671: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C672: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C673: jne 0x9c689 */
    if (CC_NE(fl)) goto L_9C689;
    /* 9C675: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 9C67A: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 9C67F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C681: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 9C687: jmp 0x9c68b */
    goto L_9C68B;
L_9C689: ;
    /* 9C689: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_9C68B: ;
    /* 9C68B: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9C690: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 9C693: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9C696: mov ecx, eax */
    ecx = eax;
    /* 9C698: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C69B: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9C6A0: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 9C6A6: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9C6AC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9C6B4: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 9C6BE: mov dword ptr [esi + 0x1270], ecx */
    U32((esi + 0x1270u), 0) = (uint32_t)(ecx);
    /* 9C6C4: lea eax, [esi + 0x1224] */
    eax = (esi + 0x1224u);
    /* 9C6CA: mov edi, 9 */
    edi = 0x9u;
    /* 9C6CF: nop  */
L_9C6D0: ;
    /* 9C6D0: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 9C6D6: mov edx, ecx */
    edx = ecx;
    /* 9C6D8: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C6DB: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 9C6E1: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 9C6E4: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 9C6EA: mov edx, ecx */
    edx = ecx;
    /* 9C6EC: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C6EF: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 9C6F5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 9C6F7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C6FA: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C6FB: jne 0x9c6d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9C6D0; }
    /* 9C6FD: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9C702: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9C705: mov eax, dword ptr [ecx + 0x1c8] */
    eax = U32((ecx + 0x1C8u), 0);
    /* 9C70B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C70D: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9C710: je 0x9c719 */
    if (CC_E(fl)) goto L_9C719;
L_9C712: ;
    /* 9C712: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C713: cmp word ptr [eax + ecx*2], bx */
    (void)lf_sub(&fl, U16((eax + ecx * 2), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9C717: jne 0x9c712 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9C712; }
L_9C719: ;
    /* 9C719: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9C71E: lea edx, [eax + ecx*2 + 0x40] */
    edx = (eax + ecx * 2 + 0x40u);
    /* 9C722: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* 9C728: mov dword ptr [esi + 0x1274], eax */
    U32((esi + 0x1274u), 0) = (uint32_t)(eax);
    /* 9C72E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9C733: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9C736: mov edx, dword ptr [ecx + 0xe28] */
    edx = U32((ecx + 0xE28u), 0);
    /* 9C73C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C73D: mov eax, 0xe */
    eax = 0xEu;
    /* 9C742: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 9C747: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9C74C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C74D: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 9C752: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 9C757: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C758: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 9C75A: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9C75F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C761: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9C766: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 9C76B: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 9C770: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9C775: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9C77A: mov eax, esi */
    eax = esi;
    /* 9C77C: call 0x9e480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009E480)(eax);
    /* 9C781: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9C786: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9C789: mov eax, dword ptr [ecx + 0x1bc] */
    eax = U32((ecx + 0x1BCu), 0);
    /* 9C78F: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9C797: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9C799: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 9C7A0: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 9C7A5: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 9C7AA: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 9C7AF: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 9C7B4: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 9C7BD: call 0xca430 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 9C7C2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9C7C8: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9C7CB: mov esi, dword ptr [eax + 0x1bc] */
    esi = U32((eax + 0x1BCu), 0);
    /* 9C7D1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9C7D4: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 9C7DA: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 9C7DF: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9C7E2: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* 9C7E7: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C7EA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 9C7EF: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 9C7F2: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9C7FA: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 9C800: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 9C806: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9C80D: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* 9C813: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 9C819: mov edi, ecx */
    edi = ecx;
    /* 9C81B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C81D: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* 9C825: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9C82D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C82E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C82F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9C834: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 9C83B: mov byte ptr [0x554d2b], bl */
    U8(0x00554D2Bu, 0) = (uint8_t)(LO8(ebx));
    /* 9C841: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* 9C847: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 9C84F: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9C854: movss xmm6, dword ptr [0x56ee40] */
    xm6.u[0] = U32(0x0056EE40u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 9C85C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C85D: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* 9C85F: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 9C864: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C865: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 9C86A: push 0x405788 */
    esp -= 4;
    P_U32(esp, 0) = 0x405788u;
    /* 9C86F: push 0x405780 */
    esp -= 4;
    P_U32(esp, 0) = 0x405780u;
    /* 9C874: mov esi, eax */
    esi = eax;
    /* 9C876: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 9C87B: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 9C880: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9C887: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
    /* 9C88D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C88E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9C893: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9C898: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C899: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 9C89B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C89C: mov ecx, 0x405798 */
    ecx = 0x405798u;
    /* 9C8A1: mov edx, 0x4a3370 */
    edx = 0x4A3370u;
    /* 9C8A6: mov esi, 0x405790 */
    esi = 0x405790u;
    /* 9C8AB: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 9C8B0: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9C8B5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 9C8B8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C8BA: mov byte ptr [0x57c786], bl */
    U8(0x0057C786u, 0) = (uint8_t)(LO8(ebx));
    /* 9C8C0: je 0x9c970 */
    if (CC_E(fl)) goto L_9C970;
    /* 9C8C6: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 9C8C9: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 9C8CC: mov dword ptr [edx + 0x1b10], ecx */
    U32((edx + 0x1B10u), 0) = (uint32_t)(ecx);
    /* 9C8D2: mov ecx, edx */
    ecx = edx;
    /* 9C8D4: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C8D6: mov byte ptr [edx + 0x1b15], 3 */
    U8((edx + 0x1B15u), 0) = (uint8_t)(0x3u);
    /* 9C8DD: lea esi, [ecx + 0x15c4] */
    esi = (ecx + 0x15C4u);
L_9C8E3: ;
    /* 9C8E3: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 9C8E5: mov byte ptr [eax + esi], cl */
    U8((eax + esi), 0) = (uint8_t)(LO8(ecx));
    /* 9C8E8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C8E9: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 9C8EB: jne 0x9c8e3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9C8E3; }
    /* 9C8ED: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 9C8F0: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C8F2: add edx, 0x15a4 */
    edx = lf_add(&fl, edx, 0x15A4u, 0xFFFFFFFFu, 0x80000000u);
L_9C8F8: ;
    /* 9C8F8: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 9C8FA: mov byte ptr [eax + edx], cl */
    U8((eax + edx), 0) = (uint8_t)(LO8(ecx));
    /* 9C8FD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C8FE: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 9C900: jne 0x9c8f8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9C8F8; }
    /* 9C902: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9C908: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9C90B: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 9C911: mov edi, dword ptr [eax + 0xa8] */
    edi = U32((eax + 0xA8u), 0);
    /* 9C917: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C919: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C91B: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C91E: jg 0x9c92a */
    if (CC_G(fl)) goto L_9C92A;
    /* 9C920: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 9C927: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_9C92A: ;
    /* 9C92A: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 9C930: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C933: jg 0x9c93f */
    if (CC_G(fl)) goto L_9C93F;
    /* 9C935: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 9C93C: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9C93F: ;
    /* 9C93F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 9C941: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C942: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C943: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C944: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C945: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9C947: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9C94C: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9C951: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 9C954: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C955: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9C95A: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9C95F: mov dword ptr [0x567bdc], esi */
    U32(0x00567BDCu, 0) = (uint32_t)(esi);
    /* 9C965: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9C967: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9C968: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9C969: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9C96A: mov esp, ebp */
    esp = ebp;
    /* 9C96C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9C96D: ret 0x14 */
    goto Lret;
L_9C970: ;
    /* 9C970: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 9C973: mov dword ptr [edi + 0x1b00], ebx */
    U32((edi + 0x1B00u), 0) = (uint32_t)(ebx);
    /* 9C979: mov dword ptr [edi + 0x1b04], ebx */
    U32((edi + 0x1B04u), 0) = (uint32_t)(ebx);
    /* 9C97F: mov byte ptr [edi + 0x1b14], bl */
    U8((edi + 0x1B14u), 0) = (uint8_t)(LO8(ebx));
    /* 9C985: mov word ptr [edi + 0x1af8], bx */
    U16((edi + 0x1AF8u), 0) = (uint16_t)(LO16(ebx));
    /* 9C98C: mov word ptr [edi + 0x1afa], 1 */
    U16((edi + 0x1AFAu), 0) = (uint16_t)(0x1u);
    /* 9C995: mov byte ptr [edi + 0x15c4], bl */
    U8((edi + 0x15C4u), 0) = (uint8_t)(LO8(ebx));
    /* 9C99B: mov byte ptr [edi + 0x15a4], bl */
    U8((edi + 0x15A4u), 0) = (uint8_t)(LO8(ebx));
    /* 9C9A1: mov dword ptr [edi + 0x1b10], 0xffffffff */
    U32((edi + 0x1B10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 9C9AB: mov dword ptr [edi + 0x1b08], ebx */
    U32((edi + 0x1B08u), 0) = (uint32_t)(ebx);
    /* 9C9B1: mov dword ptr [edi + 0x1b0c], ebx */
    U32((edi + 0x1B0Cu), 0) = (uint32_t)(ebx);
    /* 9C9B7: lea esi, [edi + 0x1880] */
    esi = (edi + 0x1880u);
    /* 9C9BD: mov dword ptr [ebp + 8], 9 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x9u);
L_9C9C4: ;
    /* 9C9C4: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 9C9C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C9CA: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 9C9CD: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 9C9D2: lea edx, [esi - 0x288] */
    edx = (esi + 0xFFFFFD78u);
    /* 9C9D8: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 9C9DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C9DE: mov dword ptr [esi - 0x10], ebx */
    U32((esi + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 9C9E1: mov dword ptr [esi - 0xc], ebx */
    U32((esi + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 9C9E4: mov dword ptr [esi - 8], ebx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 9C9E7: mov dword ptr [esi - 4], ebx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 9C9EA: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 9C9ED: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 9C9F0: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 9C9F3: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 9C9FA: mov dword ptr [esi - 0x25c], ebx */
    U32((esi + 0xFFFFFDA4u), 0) = (uint32_t)(ebx);
    /* 9CA00: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 9CA05: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9CA08: mov dword ptr [esi - 0x264], eax */
    U32((esi + 0xFFFFFD9Cu), 0) = (uint32_t)(eax);
    /* 9CA0E: mov dword ptr [esi - 0x260], eax */
    U32((esi + 0xFFFFFDA0u), 0) = (uint32_t)(eax);
    /* 9CA14: mov dword ptr [esi - 0x258], eax */
    U32((esi + 0xFFFFFDA8u), 0) = (uint32_t)(eax);
    /* 9CA1A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 9CA1D: mov dword ptr [esi - 0x298], ebx */
    U32((esi + 0xFFFFFD68u), 0) = (uint32_t)(ebx);
    /* 9CA23: mov dword ptr [esi - 0x294], ebx */
    U32((esi + 0xFFFFFD6Cu), 0) = (uint32_t)(ebx);
    /* 9CA29: mov dword ptr [esi - 0x290], ebx */
    U32((esi + 0xFFFFFD70u), 0) = (uint32_t)(ebx);
    /* 9CA2F: mov dword ptr [esi - 0x28c], ebx */
    U32((esi + 0xFFFFFD74u), 0) = (uint32_t)(ebx);
    /* 9CA35: mov byte ptr [esi - 0x254], bl */
    U8((esi + 0xFFFFFDACu), 0) = (uint8_t)(LO8(ebx));
    /* 9CA3B: mov dword ptr [esi - 0x268], 5 */
    U32((esi + 0xFFFFFD98u), 0) = (uint32_t)(0x5u);
    /* 9CA45: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9CA48: add esi, 0x48 */
    esi = lf_add(&fl, esi, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 9CA4B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9CA4C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 9CA4F: jne 0x9c9c4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9C9C4; }
    /* 9CA55: mov eax, dword ptr [edi + 0x1b04] */
    eax = U32((edi + 0x1B04u), 0);
    /* 9CA5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CA5C: push 0x9cc10 */
    esp -= 4;
    P_U32(esp, 0) = 0x9CC10u;
    /* 9CA61: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 9CA63: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 9CA65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CA66: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9CA6B: mov byte ptr [edi + 0x15a4], bl */
    U8((edi + 0x15A4u), 0) = (uint8_t)(LO8(ebx));
    /* 9CA71: call 0x1bb400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001BB400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9CA76: mov byte ptr [edi + 0x1b15], bl */
    U8((edi + 0x1B15u), 0) = (uint8_t)(LO8(ebx));
    /* 9CA7C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9CA7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9CA7E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9CA80: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9CA81: mov esp, ebp */
    esp = ebp;
    /* 9CA83: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9CA84: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
