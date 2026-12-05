/* 0x000AE350 — elevado automáticamente de 827 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000ED540(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_001B3000(void);
extern void fn_0021C0F0(void);
extern void fn_0021C250(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000AE350(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2408);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_AE350: ;
    /* AE350: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE351: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* AE35B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE35C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE35D: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* AE361: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE362: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE363: jne 0xae379 */
    if (CC_NE(fl)) goto L_AE379;
    /* AE365: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* AE36A: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* AE36F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AE371: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* AE377: jmp 0xae37b */
    goto L_AE37B;
L_AE379: ;
    /* AE379: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_AE37B: ;
    /* AE37B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AE37E: mov edi, 2 */
    edi = 0x2u;
    /* AE383: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* AE389: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* AE38F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AE397: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* AE39D: lea eax, [ebp + 0x5c] */
    eax = (ebp + 0x5Cu);
    /* AE3A0: mov esi, 6 */
    esi = 0x6u;
L_AE3A5: ;
    /* AE3A5: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* AE3AB: mov edx, ecx */
    edx = ecx;
    /* AE3AD: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* AE3B0: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* AE3B6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* AE3B8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE3BB: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE3BC: jne 0xae3a5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AE3A5; }
    /* AE3BE: lea eax, [ebp + 0x860] */
    eax = (ebp + 0x860u);
    /* AE3C4: mov esi, 7 */
    esi = 0x7u;
    /* AE3C9: lea esp, [esp] */
    esp = (esp);
L_AE3D0: ;
    /* AE3D0: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* AE3D6: mov edx, ecx */
    edx = ecx;
    /* AE3D8: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* AE3DB: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* AE3E1: mov dword ptr [eax - 0x254], edx */
    U32((eax + 0xFFFFFDACu), 0) = (uint32_t)(edx);
    /* AE3E7: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* AE3ED: mov edx, ecx */
    edx = ecx;
    /* AE3EF: add ecx, 0x58 */
    ecx = lf_add(&fl, ecx, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* AE3F2: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* AE3F8: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* AE3FA: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE3FD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE3FE: jne 0xae3d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AE3D0; }
    /* AE400: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* AE406: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* AE40A: mov eax, ecx */
    eax = ecx;
    /* AE40C: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* AE40F: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* AE415: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* AE417: mov dword ptr [ebp + 0xc18], eax */
    U32((ebp + 0xC18u), 0) = (uint32_t)(eax);
    /* AE41D: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* AE422: mov word ptr [ebp + 0xc04], bx */
    U16((ebp + 0xC04u), 0) = (uint16_t)(LO16(ebx));
    /* AE429: mov word ptr [ebp + 0xc06], di */
    U16((ebp + 0xC06u), 0) = (uint16_t)(LO16(edi));
    /* AE430: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AE436: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AE439: mov edx, dword ptr [edx + 0x6d4] */
    edx = U32((edx + 0x6D4u), 0);
    /* AE43F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE442: push 0x431c0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x431C0000u;
    /* AE447: lea ecx, [ebp + 0xc04] */
    ecx = (ebp + 0xC04u);
    /* AE44D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE44E: lea eax, [ebp + 0xc08] */
    eax = (ebp + 0xC08u);
    /* AE454: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE455: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE456: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* AE458: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* AE45B: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* AE45E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AE464: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AE467: mov edx, dword ptr [edx + 0x140] */
    edx = U32((edx + 0x140u), 0);
    /* AE46D: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* AE472: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* AE477: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* AE47C: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* AE481: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* AE483: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* AE488: mov dword ptr [ebp + 0xc10], edx */
    U32((ebp + 0xC10u), 0) = (uint32_t)(edx);
    /* AE48E: mov byte ptr [ebp + 0xc14], bl */
    U8((ebp + 0xC14u), 0) = (uint8_t)(LO8(ebx));
    /* AE494: mov byte ptr [ebp + 0xc15], bl */
    U8((ebp + 0xC15u), 0) = (uint8_t)(LO8(ebx));
    /* AE49A: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* AE49F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AE4A4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AE4A7: mov edx, dword ptr [ecx + 0x338] */
    edx = U32((ecx + 0x338u), 0);
    /* AE4AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE4AE: mov eax, 0xe */
    eax = 0xEu;
    /* AE4B3: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* AE4B8: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AE4BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE4BE: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* AE4C3: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* AE4C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE4C9: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* AE4CE: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* AE4D3: mov edx, 3 */
    edx = 0x3u;
    /* AE4D8: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AE4DD: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* AE4E2: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* AE4E7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AE4EC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AE4EF: mov eax, dword ptr [ecx + 0x360] */
    eax = U32((ecx + 0x360u), 0);
    /* AE4F5: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AE4FD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE4FE: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* AE505: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* AE50A: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* AE50F: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* AE514: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* AE519: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* AE522: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* AE527: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AE52D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* AE530: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* AE536: mov edi, dword ptr [eax + 0x2624] */
    edi = U32((eax + 0x2624u), 0);
    /* AE53C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AE53E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AE540: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE542: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE545: jg 0xae551 */
    if (CC_G(fl)) goto L_AE551;
    /* AE547: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* AE54E: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_AE551: ;
    /* AE551: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* AE557: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE55A: jg 0xae566 */
    if (CC_G(fl)) goto L_AE566;
    /* AE55C: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* AE563: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_AE566: ;
    /* AE566: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* AE568: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE569: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE56A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE56B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE56C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AE56E: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE573: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AE578: mov byte ptr [ebp + 0xc1c], bl */
    U8((ebp + 0xC1Cu), 0) = (uint8_t)(LO8(ebx));
    /* AE57E: mov edx, dword ptr [0x57c55c] */
    edx = U32(0x0057C55Cu, 0);
    /* AE584: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE585: call 0x21c250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C250)(P_U32(esp, 0));
    /* AE58A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE58D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE58F: jle 0xae5eb */
    if (CC_LE(fl)) goto L_AE5EB;
    /* AE591: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* AE595: mov ecx, dword ptr [0x57c55c] */
    ecx = U32(0x0057C55Cu, 0);
    /* AE59B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE59C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE59D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE59E: call 0x21c0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C0F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* AE5A3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AE5A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE5A8: jne 0xae680 */
    if (CC_NE(fl)) goto L_AE680;
    /* AE5AE: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* AE5B4: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AE5B9: mov byte ptr [0x57c0c0], 1 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x1u);
    /* AE5C0: mov byte ptr [0x57c0c1], bl */
    U8(0x0057C0C1u, 0) = (uint8_t)(LO8(ebx));
    /* AE5C6: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* AE5CC: mov byte ptr [0x57c0d0], bl */
    U8(0x0057C0D0u, 0) = (uint8_t)(LO8(ebx));
    /* AE5D2: mov dword ptr [0x57c0c4], ebx */
    U32(0x0057C0C4u, 0) = (uint32_t)(ebx);
    /* AE5D8: mov byte ptr [0x57c560], 1 */
    U8(0x0057C560u, 0) = (uint8_t)(0x1u);
    /* AE5DF: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* AE5E2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* AE5E5: jne 0xae676 */
    if (CC_NE(fl)) goto L_AE676;
L_AE5EB: ;
    /* AE5EB: mov byte ptr [ebp + 0xc1c], 3 */
    U8((ebp + 0xC1Cu), 0) = (uint8_t)(0x3u);
    /* AE5F2: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AE5F8: je 0xae604 */
    if (CC_E(fl)) goto L_AE604;
    /* AE5FA: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE5FF: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_AE604: ;
    /* AE604: cmp byte ptr [0x550dbe], bl */
    (void)lf_sub(&fl, U8(0x00550DBEu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AE60A: je 0xae616 */
    if (CC_E(fl)) goto L_AE616;
    /* AE60C: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AE611: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AE616: ;
    /* AE616: cmp byte ptr [0x554cca], bl */
    (void)lf_sub(&fl, U8(0x00554CCAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AE61C: je 0xae628 */
    if (CC_E(fl)) goto L_AE628;
    /* AE61E: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AE623: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AE628: ;
    /* AE628: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AE62D: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* AE633: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AE636: mov esi, dword ptr [eax + 0x2748] */
    esi = U32((eax + 0x2748u), 0);
    /* AE63C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AE63E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE640: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE643: jg 0xae64f */
    if (CC_G(fl)) goto L_AE64F;
    /* AE645: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* AE64C: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_AE64F: ;
    /* AE64F: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* AE655: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE658: jg 0xae664 */
    if (CC_G(fl)) goto L_AE664;
    /* AE65A: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* AE661: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_AE664: ;
    /* AE664: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE665: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE666: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE667: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE668: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* AE66A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AE66C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE671: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_AE676: ;
    /* AE676: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE677: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE678: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE679: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AE67B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE67C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* AE67D: ret 8 */
    goto Lret;
L_AE680: ;
    /* AE680: mov byte ptr [0x57c560], bl */
    U8(0x0057C560u, 0) = (uint8_t)(LO8(ebx));
    /* AE686: jmp 0xae5eb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_AE5EB; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
