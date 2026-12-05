/* 0x000A62D0 — elevado automáticamente de 334 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000FB130(void);
extern void fn_001BA9E0(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A62D0(uint32_t a_s0)
{
    XB_COV(2342);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A62D0: ;
    /* A62D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A62D1: mov ebp, esp */
    ebp = esp;
    /* A62D3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A62D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A62D7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* A62DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A62DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A62DC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A62DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A62E0: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A62E5: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A62EA: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A62ED: je 0xa62fc */
    if (CC_E(fl)) goto L_A62FC;
    /* A62EF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A62F0: jne 0xa6415 */
    if (CC_NE(fl)) goto L_A6415;
    /* A62F6: mov byte ptr [ebx + 0x13], 0 */
    U8((ebx + 0x13u), 0) = (uint8_t)(0x0u);
    /* A62FA: jmp 0xa6300 */
    goto L_A6300;
L_A62FC: ;
    /* A62FC: mov byte ptr [ebx + 0x13], 1 */
    U8((ebx + 0x13u), 0) = (uint8_t)(0x1u);
L_A6300: ;
    /* A6300: mov cl, byte ptr [ebx + 0x13] */
    SET_LO8(ecx, U8((ebx + 0x13u), 0));
    /* A6303: mov dl, byte ptr [ebx + 0x12] */
    SET_LO8(edx, U8((ebx + 0x12u), 0));
    /* A6306: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A630B: call 0x1ba9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BA9E0)(ecx, edx, esi);
    /* A6310: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A6315: mov byte ptr [ebx + 0x11], 0 */
    U8((ebx + 0x11u), 0) = (uint8_t)(0x0u);
    /* A6319: call 0xcd030 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000CD030)(ecx); xm0.f[0] = xb_xm0_ret; }
    /* A631E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A6323: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A6326: mov edi, dword ptr [ecx + 0x2d0] */
    edi = U32((ecx + 0x2D0u), 0);
    /* A632C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A632F: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* A6335: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* A633A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* A633D: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* A6342: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A6345: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* A634A: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* A634D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A6355: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* A635B: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* A6361: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* A6368: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* A636E: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* A6374: mov ebx, ecx */
    ebx = ecx;
    /* A6376: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* A637E: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A6386: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6387: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6388: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A638D: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* A6394: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* A639B: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* A63A1: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* A63A9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A63AE: movss xmm6, dword ptr [0x56f084] */
    xm6.u[0] = U32(0x0056F084u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* A63B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A63B8: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* A63BA: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* A63BF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A63C0: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* A63C5: push 0x405a08 */
    esp -= 4;
    P_U32(esp, 0) = 0x405A08u;
    /* A63CA: push 0x405a00 */
    esp -= 4;
    P_U32(esp, 0) = 0x405A00u;
    /* A63CF: mov esi, eax */
    esi = eax;
    /* A63D1: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* A63D6: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* A63DB: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* A63E2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A63E3: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A63E8: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* A63F2: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A63F7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A63F9: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* A63FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A63FC: mov ecx, 0x405a18 */
    ecx = 0x405A18u;
    /* A6401: mov edx, 0x4a33c0 */
    edx = 0x4A33C0u;
    /* A6406: mov esi, 0x405a10 */
    esi = 0x405A10u;
    /* A640B: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* A6410: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_A6415: ;
    /* A6415: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6416: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6417: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6418: mov esp, ebp */
    esp = ebp;
    /* A641A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A641B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
