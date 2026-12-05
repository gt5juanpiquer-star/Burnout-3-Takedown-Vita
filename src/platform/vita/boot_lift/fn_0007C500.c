/* 0x0007C500 — elevado automáticamente de 2404 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001D120(void);
extern void fn_00064150(void);
extern void fn_0007CF80(void);
extern void fn_000ECF60(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007C500(uint32_t eax, uint32_t ecx)
{
    XB_COV(2007);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_7C500: ;
    /* 7C500: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C501: mov ebp, esp */
    ebp = esp;
    /* 7C503: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C506: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C509: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C50C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C50D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C50E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C50F: mov edi, dword ptr [0x44d37c] */
    edi = U32(0x0044D37Cu, 0);
    /* 7C515: mov esi, ecx */
    esi = ecx;
    /* 7C517: je 0x7ca37 */
    if (CC_E(fl)) goto L_7CA37;
    /* 7C51D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7C51E: jne 0x7ce6c */
    if (CC_NE(fl)) goto L_7CE6C;
    /* 7C524: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7C529: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7C52C: mov edx, dword ptr [ecx + 0x6c8] */
    edx = U32((ecx + 0x6C8u), 0);
    /* 7C532: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7C534: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 7C537: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C539: lea esp, [esp] */
    esp = (esp);
L_7C540: ;
    /* 7C540: call 0x1d120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001D120)(ecx);
    /* 7C545: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7C547: je 0x7c54a */
    if (CC_E(fl)) goto L_7C54A;
    /* 7C549: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_7C54A: ;
    /* 7C54A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7C54B: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C54E: jl 0x7c540 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7C540; }
    /* 7C550: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7C556: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7C559: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 7C55D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C55E: mov eax, dword ptr [edx + 0xed4] */
    eax = U32((edx + 0xED4u), 0);
    /* 7C564: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 7C568: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C569: lea edi, [esi + 0x1c] */
    edi = (esi + 0x1Cu);
    /* 7C56C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C56D: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 7C571: mov dword ptr [esp + 0x30], 4 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x4u);
    /* 7C579: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 7C57E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7C584: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7C587: mov eax, dword ptr [edx + 0x6cc] */
    eax = U32((edx + 0x6CCu), 0);
    /* 7C58D: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 7C590: mov ecx, dword ptr [0x44d514] */
    ecx = U32(0x0044D514u, 0);
    /* 7C596: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7C59B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7C59E: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 7C5A2: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7C5A5: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 7C5A9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C5AA: mov edx, dword ptr [ecx + 0xed4] */
    edx = U32((ecx + 0xED4u), 0);
    /* 7C5B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C5B1: lea eax, [esi + 0x3c] */
    eax = (esi + 0x3Cu);
    /* 7C5B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C5B5: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 7C5B9: mov dword ptr [esp + 0x30], 0x43 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x43u);
    /* 7C5C1: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 7C5C6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7C5CC: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7C5CF: mov eax, dword ptr [edx + 0x1b64] */
    eax = U32((edx + 0x1B64u), 0);
    /* 7C5D5: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 7C5D8: mov ecx, dword ptr [0x44d508] */
    ecx = U32(0x0044D508u, 0);
    /* 7C5DE: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7C5E3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7C5E6: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 7C5EA: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7C5ED: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 7C5F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C5F2: mov edx, dword ptr [ecx + 0xed4] */
    edx = U32((ecx + 0xED4u), 0);
    /* 7C5F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C5F9: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 7C5FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C5FD: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 7C601: mov dword ptr [esp + 0x30], 0x14 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x14u);
    /* 7C609: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 7C60E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7C614: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7C617: mov eax, dword ptr [edx + 0x2f64] */
    eax = U32((edx + 0x2F64u), 0);
    /* 7C61D: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 7C620: mov ecx, dword ptr [0x44d528] */
    ecx = U32(0x0044D528u, 0);
    /* 7C626: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7C62B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7C62E: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 7C632: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7C635: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 7C639: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C63A: mov edx, dword ptr [ecx + 0xed4] */
    edx = U32((ecx + 0xED4u), 0);
    /* 7C640: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C641: lea eax, [esi + 0x7c] */
    eax = (esi + 0x7Cu);
    /* 7C644: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C645: mov ebx, 0xa */
    ebx = 0xAu;
    /* 7C64A: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 7C64E: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 7C652: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 7C657: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7C65D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7C660: mov eax, dword ptr [edx + 0x2f68] */
    eax = U32((edx + 0x2F68u), 0);
    /* 7C666: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 7C669: mov ecx, dword ptr [0x44d5fc] */
    ecx = U32(0x0044D5FCu, 0);
    /* 7C66F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7C674: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7C677: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 7C67B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 7C67F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7C682: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C683: mov edx, dword ptr [ecx + 0xed4] */
    edx = U32((ecx + 0xED4u), 0);
    /* 7C689: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 7C68D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C68E: lea eax, [esi + 0x9c] */
    eax = (esi + 0x9Cu);
    /* 7C694: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C695: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 7C699: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 7C69E: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7C6A6: movss xmm1, dword ptr [0x3b234c] */
    xm1.u[0] = U32(0x003B234Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7C6AE: movss xmm2, dword ptr [0x3b1b4c] */
    xm2.u[0] = U32(0x003B1B4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 7C6B6: lea edx, [esi + 0x740] */
    edx = (esi + 0x740u);
    /* 7C6BC: mov dword ptr [esi + 0x6d8], edx */
    U32((esi + 0x6D8u), 0) = (uint32_t)(edx);
    /* 7C6C2: mov edx, dword ptr [esi + 0x570] */
    edx = U32((esi + 0x570u), 0);
    /* 7C6C8: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 7C6CE: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 7C6D2: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 7C6D8: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7C6E0: lea ecx, [esi + 0x71c] */
    ecx = (esi + 0x71Cu);
    /* 7C6E6: mov dword ptr [esi + 0x6dc], edx */
    U32((esi + 0x6DCu), 0) = (uint32_t)(edx);
    /* 7C6EC: lea edx, [esi + 0x6c0] */
    edx = (esi + 0x6C0u);
    /* 7C6F2: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 7C6F4: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 7C6F8: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 7C6FC: movss xmm0, dword ptr [0x3b2428] */
    xm0.u[0] = U32(0x003B2428u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7C704: lea eax, [esi + 0x6e0] */
    eax = (esi + 0x6E0u);
    /* 7C70A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7C70D: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 7C710: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C712: movss dword ptr [esi + 0x720], xmm0 */
    U32((esi + 0x720u), 0) = xm0.u[0];
    /* 7C71A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7C71D: movss dword ptr [esi + 0x72c], xmm1 */
    U32((esi + 0x72Cu), 0) = xm1.u[0];
    /* 7C725: movss dword ptr [esi + 0x738], xmm1 */
    U32((esi + 0x738u), 0) = xm1.u[0];
    /* 7C72D: movss xmm1, dword ptr [0x3b1b88] */
    xm1.u[0] = U32(0x003B1B88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7C735: mov dword ptr [esi + 0x6d0], eax */
    U32((esi + 0x6D0u), 0) = (uint32_t)(eax);
    /* 7C73B: mov dword ptr [esi + 0x6d4], ecx */
    U32((esi + 0x6D4u), 0) = (uint32_t)(ecx);
    /* 7C741: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 7C745: mov dword ptr [esi + 0x6c8], 5 */
    U32((esi + 0x6C8u), 0) = (uint32_t)(0x5u);
    /* 7C74F: mov dword ptr [esi + 0x6cc], 3 */
    U32((esi + 0x6CCu), 0) = (uint32_t)(0x3u);
    /* 7C759: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 7C75D: mov byte ptr [esi + 0x724], bl */
    U8((esi + 0x724u), 0) = (uint8_t)(LO8(ebx));
    /* 7C763: movss dword ptr [esi + 0x728], xmm0 */
    U32((esi + 0x728u), 0) = xm0.u[0];
    /* 7C76B: mov byte ptr [esi + 0x730], bl */
    U8((esi + 0x730u), 0) = (uint8_t)(LO8(ebx));
    /* 7C771: movss dword ptr [esi + 0x734], xmm0 */
    U32((esi + 0x734u), 0) = xm0.u[0];
    /* 7C779: mov byte ptr [esi + 0x73c], bl */
    U8((esi + 0x73Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7C77F: movss dword ptr [esi + 0x6e4], xmm1 */
    U32((esi + 0x6E4u), 0) = xm1.u[0];
    /* 7C787: mov byte ptr [esi + 0x6e8], bl */
    U8((esi + 0x6E8u), 0) = (uint8_t)(LO8(ebx));
    /* 7C78D: lea eax, [esi + 0x6f0] */
    eax = (esi + 0x6F0u);
    /* 7C793: mov ecx, 4 */
    ecx = 0x4u;
    /* 7C798: jmp 0x7c7a0 */
    goto L_7C7A0;
L_7C7A0: ;
    /* 7C7A0: movss dword ptr [eax - 4], xmm2 */
    U32((eax + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 7C7A5: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 7C7A9: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 7C7AC: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7C7AF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7C7B0: jne 0x7c7a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7C7A0; }
    /* 7C7B2: mov eax, dword ptr [esi + 0x6c8] */
    eax = U32((esi + 0x6C8u), 0);
    /* 7C7B8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C7BA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C7BC: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 7C7C0: jle 0x7ce1b */
    if (CC_LE(fl)) goto L_7CE1B;
    /* 7C7C6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7C7CE: movss xmm2, dword ptr [0x3a7d10] */
    xm2.u[0] = U32(0x003A7D10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 7C7D6: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 7C7DE: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 7C7E2: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 7C7E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7C7E7: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 7C7EB: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 7C7EF: lea edx, [esi + 0x598] */
    edx = (esi + 0x598u);
    /* 7C7F5: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 7C7F9: lea esp, [esp] */
    esp = (esp);
L_7C800: ;
    /* 7C800: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7C802: cmp dword ptr [esi + 0x6cc], ebx */
    (void)lf_sub(&fl, U32((esi + 0x6CCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C808: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 7C80C: jle 0x7c9fc */
    if (CC_LE(fl)) goto L_7C9FC;
    /* 7C812: jmp 0x7c816 */
    goto L_7C816;
L_7C814: ;
    /* 7C814: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_7C816: ;
    /* 7C816: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C818: jne 0x7c8b6 */
    if (CC_NE(fl)) goto L_7C8B6;
    /* 7C81E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 7C822: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 7C824: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 7C828: lea ecx, [eax + eax*4 + 0xf] */
    ecx = (eax + eax * 4 + 0xFu);
    /* 7C82C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C82F: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 7C835: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 7C839: mov dword ptr [ecx + esi], ebx */
    U32((ecx + esi), 0) = (uint32_t)(ebx);
    /* 7C83C: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 7C842: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 7C846: mov dword ptr [ecx + esi + 4], ebx */
    U32((ecx + esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7C84A: movaps xmm4, xmmword ptr [0x557c40] */
    lf_load_ps(&xm4, 0x00557C40u);
    /* 7C851: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 7C855: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 7C859: movaps xmmword ptr [ecx + esi + 0xe0], xmm4 */
    lf_store_ps((ecx + esi + 0xE0u), &xm4);
    /* 7C861: mov dword ptr [ecx + esi + 0x108], ebx */
    U32((ecx + esi + 0x108u), 0) = (uint32_t)(ebx);
    /* 7C868: movss dword ptr [ecx + esi + 0x100], xmm2 */
    U32((ecx + esi + 0x100u), 0) = xm2.u[0];
    /* 7C871: mov ebx, dword ptr [0x4d6540] */
    ebx = U32(0x004D6540u, 0);
    /* 7C877: mov dword ptr [ecx + esi + 0x104], ebx */
    U32((ecx + esi + 0x104u), 0) = (uint32_t)(ebx);
    /* 7C87E: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 7C882: mov dword ptr [ecx + esi + 0x10c], 0 */
    U32((ecx + esi + 0x10Cu), 0) = (uint32_t)(0x0u);
    /* 7C88D: lea ecx, [ecx + esi + 0xc0] */
    ecx = (ecx + esi + 0xC0u);
    /* 7C894: mov dword ptr [ebx + esi + 0x740], 0x1c3b10 */
    U32((ebx + esi + 0x740u), 0) = (uint32_t)(0x1C3B10u);
    /* 7C89F: mov dword ptr [ebx + esi + 0x744], 0x1c4b10 */
    U32((ebx + esi + 0x744u), 0) = (uint32_t)(0x1C4B10u);
    /* 7C8AA: mov dword ptr [ebx + esi + 0x748], ecx */
    U32((ebx + esi + 0x748u), 0) = (uint32_t)(ecx);
    /* 7C8B1: jmp 0x7c9e3 */
    goto L_7C9E3;
L_7C8B6: ;
    /* 7C8B6: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C8B9: jne 0x7c945 */
    if (CC_NE(fl)) goto L_7C945;
    /* 7C8BF: movaps xmm4, xmmword ptr [0x557d50] */
    lf_load_ps(&xm4, 0x00557D50u);
    /* 7C8C6: movaps xmmword ptr [edx - 0x18], xmm4 */
    lf_store_ps((edx + 0xFFFFFFE8u), &xm4);
    /* 7C8CA: mov ebx, dword ptr [0x403a70] */
    ebx = U32(0x00403A70u, 0);
    /* 7C8D0: mov dword ptr [edx - 8], ebx */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 7C8D3: mov ebx, dword ptr [0x403a74] */
    ebx = U32(0x00403A74u, 0);
    /* 7C8D9: mov dword ptr [edx - 4], ebx */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 7C8DC: mov ebx, dword ptr [0x403a38] */
    ebx = U32(0x00403A38u, 0);
    /* 7C8E2: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 7C8E4: mov ebx, dword ptr [0x403a3c] */
    ebx = U32(0x00403A3Cu, 0);
    /* 7C8EA: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 7C8ED: mov ebx, dword ptr [ecx*8 + 0x403a78] */
    ebx = U32((ecx * 8 + 0x403A78u), 0);
    /* 7C8F4: mov dword ptr [edx + 8], ebx */
    U32((edx + 0x8u), 0) = (uint32_t)(ebx);
    /* 7C8F7: mov ebx, dword ptr [ecx*8 + 0x403a7c] */
    ebx = U32((ecx * 8 + 0x403A7Cu), 0);
    /* 7C8FE: mov dword ptr [edx + 0xc], ebx */
    U32((edx + 0xCu), 0) = (uint32_t)(ebx);
    /* 7C901: mov ebx, dword ptr [ecx*8 + 0x403aa0] */
    ebx = U32((ecx * 8 + 0x403AA0u), 0);
    /* 7C908: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* 7C90B: mov ecx, dword ptr [ecx*8 + 0x403aa4] */
    ecx = U32((ecx * 8 + 0x403AA4u), 0);
    /* 7C912: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 7C915: mov ecx, dword ptr [0x4649f4] */
    ecx = U32(0x004649F4u, 0);
    /* 7C91B: mov dword ptr [edx + 0x18], ecx */
    U32((edx + 0x18u), 0) = (uint32_t)(ecx);
    /* 7C91E: lea ecx, [eax + eax*2 + 3] */
    ecx = (eax + eax * 2 + 0x3u);
    /* 7C922: lea ebx, [esi + ecx*4] */
    ebx = (esi + ecx * 4);
    /* 7C925: lea ecx, [eax + eax*2 + 0x1d4] */
    ecx = (eax + eax * 2 + 0x1D4u);
    /* 7C92C: mov dword ptr [esi + ecx*4], 0x1c4dc0 */
    U32((esi + ecx * 4), 0) = (uint32_t)(0x1C4DC0u);
    /* 7C933: mov dword ptr [ebx + 0x740], 0x1c46e0 */
    U32((ebx + 0x740u), 0) = (uint32_t)(0x1C46E0u);
    /* 7C93D: lea ecx, [edx - 0x18] */
    ecx = (edx + 0xFFFFFFE8u);
    /* 7C940: jmp 0x7c9dd */
    goto L_7C9DD;
L_7C945: ;
    /* 7C945: lea ecx, [eax + edi + 3] */
    ecx = (eax + edi + 0x3u);
    /* 7C949: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 7C94C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C94F: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 7C955: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 7C959: mov dword ptr [ecx + esi], ebx */
    U32((ecx + esi), 0) = (uint32_t)(ebx);
    /* 7C95C: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7C95E: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 7C964: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 7C968: mov dword ptr [ecx + esi + 4], ebx */
    U32((ecx + esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7C96C: movaps xmm4, xmmword ptr [0x557c40] */
    lf_load_ps(&xm4, 0x00557C40u);
    /* 7C973: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 7C977: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* 7C97A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C97D: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7C97F: movaps xmmword ptr [ecx + 0xe0], xmm4 */
    lf_store_ps((ecx + 0xE0u), &xm4);
    /* 7C986: mov dword ptr [ecx + 0x108], ebx */
    U32((ecx + 0x108u), 0) = (uint32_t)(ebx);
    /* 7C98C: lea edi, [edi + edi*2] */
    edi = (edi + edi * 2);
    /* 7C98F: lea edi, [esi + edi*4] */
    edi = (esi + edi * 4);
    /* 7C992: movss dword ptr [ecx + 0x100], xmm2 */
    U32((ecx + 0x100u), 0) = xm2.u[0];
    /* 7C99A: mov ebx, dword ptr [0x4d6540] */
    ebx = U32(0x004D6540u, 0);
    /* 7C9A0: mov dword ptr [ecx + 0x104], ebx */
    U32((ecx + 0x104u), 0) = (uint32_t)(ebx);
    /* 7C9A6: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 7C9AA: mov dword ptr [edi + 0x740], 0x1c3b10 */
    U32((edi + 0x740u), 0) = (uint32_t)(0x1C3B10u);
    /* 7C9B4: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 7C9B8: lea ebx, [eax + edi + 0x9b] */
    ebx = (eax + edi + 0x9Bu);
    /* 7C9BF: lea ebx, [ebx + ebx*2] */
    ebx = (ebx + ebx * 2);
    /* 7C9C2: mov dword ptr [ecx + 0x10c], 0 */
    U32((ecx + 0x10Cu), 0) = (uint32_t)(0x0u);
    /* 7C9CC: mov dword ptr [esi + ebx*4], 0x1c4b10 */
    U32((esi + ebx * 4), 0) = (uint32_t)(0x1C4B10u);
    /* 7C9D3: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 7C9D7: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
L_7C9DD: ;
    /* 7C9DD: mov dword ptr [ebx + 0x748], ecx */
    U32((ebx + 0x748u), 0) = (uint32_t)(ecx);
L_7C9E3: ;
    /* 7C9E3: mov ebx, dword ptr [esi + 0x6cc] */
    ebx = U32((esi + 0x6CCu), 0);
    /* 7C9E9: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 7C9ED: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7C9EE: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C9F0: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 7C9F4: jl 0x7c814 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7C814; }
    /* 7C9FA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_7C9FC: ;
    /* 7C9FC: add dword ptr [esp + 0x10], 0xf0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x10u), 0), 0xF0u, 0xFFFFFFFFu, 0x80000000u));
    /* 7CA04: add dword ptr [esp + 0x14], 0x24 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x14u), 0), 0x24u, 0xFFFFFFFFu, 0x80000000u));
    /* 7CA09: add dword ptr [esp + 0x18], 4 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x18u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 7CA0E: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 7CA12: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CA15: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7CA16: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 7CA1A: mov edi, dword ptr [esi + 0x6c8] */
    edi = U32((esi + 0x6C8u), 0);
    /* 7CA20: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CA23: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CA26: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7CA28: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 7CA2C: jl 0x7c800 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7C800; }
    /* 7CA32: jmp 0x7ce1b */
    goto L_7CE1B;
L_7CA37: ;
    /* 7CA37: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7CA3D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7CA40: mov ecx, dword ptr [eax + 0x2f60] */
    ecx = U32((eax + 0x2F60u), 0);
    /* 7CA46: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 7CA49: mov ecx, dword ptr [0x44d510] */
    ecx = U32(0x0044D510u, 0);
    /* 7CA4F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CA51: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 7CA54: jge 0x7ca65 */
    if (CC_GE(fl)) goto L_7CA65;
    /* 7CA56: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 7CA5D: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CA5F: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 7CA62: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_7CA65: ;
    /* 7CA65: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7CA67: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7CA69: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 7CA6E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7CA73: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7CA76: mov edx, dword ptr [ecx + 0x12f8] */
    edx = U32((ecx + 0x12F8u), 0);
    /* 7CA7C: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 7CA7F: mov eax, dword ptr [0x44d580] */
    eax = U32(0x0044D580u, 0);
    /* 7CA84: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7CA8A: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 7CA8E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7CA91: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 7CA95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CA96: mov ecx, dword ptr [eax + 0xed4] */
    ecx = U32((eax + 0xED4u), 0);
    /* 7CA9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CA9D: lea edx, [esi + 0x3c] */
    edx = (esi + 0x3Cu);
    /* 7CAA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CAA1: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 7CAA5: mov dword ptr [esp + 0x3c], 0xad */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0xADu);
    /* 7CAAD: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 7CAB2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7CAB7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7CABA: mov edx, dword ptr [ecx + 0x12c0] */
    edx = U32((ecx + 0x12C0u), 0);
    /* 7CAC0: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 7CAC3: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* 7CAC6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CAC9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CACB: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 7CACE: jge 0x7cadf */
    if (CC_GE(fl)) goto L_7CADF;
    /* 7CAD0: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 7CAD7: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CAD9: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 7CADC: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_7CADF: ;
    /* 7CADF: mov bx, word ptr [0x3f7ed0] */
    SET_LO16(ebx, U16(0x003F7ED0u, 0));
    /* 7CAE6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CAE8: mov dx, bx */
    SET_LO16(edx, LO16(ebx));
    /* 7CAEB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CAEC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7CAEE: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 7CAF3: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7CAF8: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7CAFB: mov edx, dword ptr [ecx + 0x924] */
    edx = U32((ecx + 0x924u), 0);
    /* 7CB01: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 7CB04: mov eax, dword ptr [0x44d50c] */
    eax = U32(0x0044D50Cu, 0);
    /* 7CB09: mov ecx, dword ptr [edi + 0x200] */
    ecx = U32((edi + 0x200u), 0);
    /* 7CB0F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CB12: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7CB14: lea eax, [esi + 0x7c] */
    eax = (esi + 0x7Cu);
    /* 7CB17: jns 0x7cb28 */
    if (CC_NS(fl)) goto L_7CB28;
    /* 7CB19: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 7CB20: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CB22: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 7CB25: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_7CB28: ;
    /* 7CB28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CB29: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7CB2B: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 7CB30: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7CB35: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7CB38: mov edx, dword ptr [ecx + 0x12c4] */
    edx = U32((ecx + 0x12C4u), 0);
    /* 7CB3E: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 7CB41: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* 7CB44: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CB47: lea eax, [esi + 0x9c] */
    eax = (esi + 0x9Cu);
    /* 7CB4D: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* 7CB52: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7CB5A: movss xmm1, dword ptr [0x3b234c] */
    xm1.u[0] = U32(0x003B234Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7CB62: movss xmm2, dword ptr [0x3b1b4c] */
    xm2.u[0] = U32(0x003B1B4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 7CB6A: lea edx, [esi + 0x740] */
    edx = (esi + 0x740u);
    /* 7CB70: mov dword ptr [esi + 0x6d8], edx */
    U32((esi + 0x6D8u), 0) = (uint32_t)(edx);
    /* 7CB76: mov edx, dword ptr [esi + 0x570] */
    edx = U32((esi + 0x570u), 0);
    /* 7CB7C: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 7CB82: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 7CB86: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 7CB8C: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7CB94: lea ecx, [esi + 0x71c] */
    ecx = (esi + 0x71Cu);
    /* 7CB9A: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 7CB9E: movss xmm0, dword ptr [0x3b2428] */
    xm0.u[0] = U32(0x003B2428u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7CBA6: mov dword ptr [esi + 0x6dc], edx */
    U32((esi + 0x6DCu), 0) = (uint32_t)(edx);
    /* 7CBAC: lea edx, [esi + 0x6c0] */
    edx = (esi + 0x6C0u);
    /* 7CBB2: lea eax, [esi + 0x6e0] */
    eax = (esi + 0x6E0u);
    /* 7CBB8: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 7CBBA: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 7CBBE: movss dword ptr [esi + 0x720], xmm0 */
    U32((esi + 0x720u), 0) = xm0.u[0];
    /* 7CBC6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7CBC9: movss dword ptr [esi + 0x72c], xmm1 */
    U32((esi + 0x72Cu), 0) = xm1.u[0];
    /* 7CBD1: movss dword ptr [esi + 0x738], xmm1 */
    U32((esi + 0x738u), 0) = xm1.u[0];
    /* 7CBD9: movss xmm1, dword ptr [0x3b1b88] */
    xm1.u[0] = U32(0x003B1B88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7CBE1: mov dword ptr [esi + 0x6d0], eax */
    U32((esi + 0x6D0u), 0) = (uint32_t)(eax);
    /* 7CBE7: mov dword ptr [esi + 0x6d4], ecx */
    U32((esi + 0x6D4u), 0) = (uint32_t)(ecx);
    /* 7CBED: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 7CBF1: mov dword ptr [esi + 0x6c8], 5 */
    U32((esi + 0x6C8u), 0) = (uint32_t)(0x5u);
    /* 7CBFB: mov dword ptr [esi + 0x6cc], 3 */
    U32((esi + 0x6CCu), 0) = (uint32_t)(0x3u);
    /* 7CC05: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 7CC09: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 7CC0C: mov byte ptr [esi + 0x724], 0 */
    U8((esi + 0x724u), 0) = (uint8_t)(0x0u);
    /* 7CC13: movss dword ptr [esi + 0x728], xmm0 */
    U32((esi + 0x728u), 0) = xm0.u[0];
    /* 7CC1B: mov byte ptr [esi + 0x730], 0 */
    U8((esi + 0x730u), 0) = (uint8_t)(0x0u);
    /* 7CC22: movss dword ptr [esi + 0x734], xmm0 */
    U32((esi + 0x734u), 0) = xm0.u[0];
    /* 7CC2A: mov byte ptr [esi + 0x73c], 0 */
    U8((esi + 0x73Cu), 0) = (uint8_t)(0x0u);
    /* 7CC31: movss dword ptr [esi + 0x6e4], xmm1 */
    U32((esi + 0x6E4u), 0) = xm1.u[0];
    /* 7CC39: mov byte ptr [esi + 0x6e8], 0 */
    U8((esi + 0x6E8u), 0) = (uint8_t)(0x0u);
    /* 7CC40: lea eax, [esi + 0x6f0] */
    eax = (esi + 0x6F0u);
    /* 7CC46: mov ecx, 4 */
    ecx = 0x4u;
    /* 7CC4B: jmp 0x7cc50 */
    goto L_7CC50;
L_7CC50: ;
    /* 7CC50: movss dword ptr [eax - 4], xmm2 */
    U32((eax + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 7CC55: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 7CC59: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 7CC5D: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7CC60: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7CC61: jne 0x7cc50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7CC50; }
    /* 7CC63: mov eax, dword ptr [esi + 0x6c8] */
    eax = U32((esi + 0x6C8u), 0);
    /* 7CC69: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CC6B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CC6D: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 7CC71: jle 0x7cdaa */
    if (CC_LE(fl)) goto L_7CDAA;
    /* 7CC77: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7CC7F: movss xmm3, dword ptr [0x3a7d10] */
    xm3.u[0] = U32(0x003A7D10u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 7CC87: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 7CC8F: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 7CC92: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 7CC96: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 7CC99: mov ebx, 0xf0 */
    ebx = 0xF0u;
    /* 7CC9E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 7CCA2: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
L_7CCA6: ;
    /* 7CCA6: mov eax, dword ptr [esi + 0x6cc] */
    eax = U32((esi + 0x6CCu), 0);
    /* 7CCAC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CCAE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7CCB0: jle 0x7cd70 */
    if (CC_LE(fl)) goto L_7CD70;
L_7CCB6: ;
    /* 7CCB6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CCB8: jne 0x7ccdd */
    if (CC_NE(fl)) goto L_7CCDD;
    /* 7CCBA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 7CCBE: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 7CCC0: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 7CCC6: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 7CCCA: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 7CCD0: mov dword ptr [ebx + esi], eax */
    U32((ebx + esi), 0) = (uint32_t)(eax);
    /* 7CCD3: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 7CCD7: mov dword ptr [ebx + esi + 4], eax */
    U32((ebx + esi + 0x4u), 0) = (uint32_t)(eax);
    /* 7CCDB: jmp 0x7cd0a */
    goto L_7CD0A;
L_7CCDD: ;
    /* 7CCDD: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 7CCE1: lea eax, [edx + ecx + 3] */
    eax = (edx + ecx + 0x3u);
    /* 7CCE5: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 7CCE8: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 7CCEE: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 7CCF2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CCF5: mov dword ptr [eax + esi], ebx */
    U32((eax + esi), 0) = (uint32_t)(ebx);
    /* 7CCF8: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 7CCFE: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 7CD02: mov dword ptr [eax + esi + 4], ebx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7CD06: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
L_7CD0A: ;
    /* 7CD0A: movaps xmm4, xmmword ptr [0x557c40] */
    lf_load_ps(&xm4, 0x00557C40u);
    /* 7CD11: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* 7CD14: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 7CD17: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD1A: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD1C: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD1F: movaps xmmword ptr [eax + 0xe0], xmm4 */
    lf_store_ps((eax + 0xE0u), &xm4);
    /* 7CD26: mov dword ptr [eax + 0x108], edi */
    U32((eax + 0x108u), 0) = (uint32_t)(edi);
    /* 7CD2C: movss dword ptr [eax + 0x100], xmm3 */
    U32((eax + 0x100u), 0) = xm3.u[0];
    /* 7CD34: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 7CD3A: mov dword ptr [eax + 0x104], edi */
    U32((eax + 0x104u), 0) = (uint32_t)(edi);
    /* 7CD40: mov dword ptr [eax + 0x10c], 0 */
    U32((eax + 0x10Cu), 0) = (uint32_t)(0x0u);
    /* 7CD4A: jne 0x7cd61 */
    if (CC_NE(fl)) goto L_7CD61;
    /* 7CD4C: movaps xmm4, xmmword ptr [0x4a3030] */
    lf_load_ps(&xm4, 0x004A3030u);
    /* 7CD53: lea eax, [edx + edx*4] */
    eax = (edx + edx * 4);
    /* 7CD56: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD59: movaps xmmword ptr [eax + esi + 0x130], xmm4 */
    lf_store_ps((eax + esi + 0x130u), &xm4);
L_7CD61: ;
    /* 7CD61: mov eax, dword ptr [esi + 0x6cc] */
    eax = U32((esi + 0x6CCu), 0);
    /* 7CD67: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7CD68: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD6A: jl 0x7ccb6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7CCB6; }
L_7CD70: ;
    /* 7CD70: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 7CD74: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 7CD78: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 7CD7C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD7F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7CD80: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 7CD84: mov ecx, dword ptr [esi + 0x6c8] */
    ecx = U32((esi + 0x6C8u), 0);
    /* 7CD8A: add ebx, 0xf0 */
    ebx = lf_add(&fl, ebx, 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD90: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD93: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD96: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CD98: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 7CD9C: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 7CDA0: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 7CDA4: jl 0x7cca6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7CCA6; }
L_7CDAA: ;
    /* 7CDAA: mov eax, dword ptr [esi + 0x6c8] */
    eax = U32((esi + 0x6C8u), 0);
    /* 7CDB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7CDB2: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 7CDBA: jle 0x7ce1b */
    if (CC_LE(fl)) goto L_7CE1B;
    /* 7CDBC: lea ebx, [esi + 0xc0] */
    ebx = (esi + 0xC0u);
    /* 7CDC2: lea edi, [esi + 0x748] */
    edi = (esi + 0x748u);
    /* 7CDC8: jmp 0x7cdd0 */
    goto L_7CDD0;
L_7CDD0: ;
    /* 7CDD0: mov eax, dword ptr [esi + 0x6cc] */
    eax = U32((esi + 0x6CCu), 0);
    /* 7CDD6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CDD8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7CDDA: jle 0x7cdff */
    if (CC_LE(fl)) goto L_7CDFF;
    /* 7CDDC: mov eax, edi */
    eax = edi;
    /* 7CDDE: mov ecx, ebx */
    ecx = ebx;
L_7CDE0: ;
    /* 7CDE0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 7CDE2: mov dword ptr [eax - 8], 0x1c3b10 */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3B10u);
    /* 7CDE9: mov dword ptr [eax - 4], 0x1c4b10 */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C4B10u);
    /* 7CDF0: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7CDF1: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CDF4: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7CDF7: cmp edx, dword ptr [esi + 0x6cc] */
    (void)lf_sub(&fl, edx, U32((esi + 0x6CCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 7CDFD: jl 0x7cde0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7CDE0; }
L_7CDFF: ;
    /* 7CDFF: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 7CE03: mov ecx, dword ptr [esi + 0x6c8] */
    ecx = U32((esi + 0x6C8u), 0);
    /* 7CE09: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7CE0A: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CE0D: add ebx, 0xf0 */
    ebx = lf_add(&fl, ebx, 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CE13: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CE15: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 7CE19: jl 0x7cdd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7CDD0; }
L_7CE1B: ;
    /* 7CE1B: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 7CE1F: add esi, 0x7f4 */
    esi = lf_add(&fl, esi, 0x7F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CE25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CE26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CE27: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7CE29: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 7CE2D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CE2E: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 7CE34: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 7CE3A: movss xmm0, dword ptr [0x3b2440] */
    xm0.u[0] = U32(0x003B2440u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7CE42: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 7CE46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CE47: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 7CE4D: movss xmm0, dword ptr [0x389250] */
    xm0.u[0] = U32(0x00389250u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7CE55: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 7CE5A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7CE5C: mov ecx, 0x403a68 */
    ecx = 0x403A68u;
    /* 7CE61: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 7CE67: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_7CE6C: ;
    /* 7CE6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7CE6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7CE6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7CE6F: mov esp, ebp */
    esp = ebp;
    /* 7CE71: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7CE72: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
