/* 0x00171830 — elevado automáticamente de 343 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — relaunch are recovered (`FUN_001714F0` place + `FUN_001204C0` speed, || (−5.0 `[0x003B16E4]`, −1.0 `[0x003B16C0]`] -> `FUN_001714F0(seg−8, 0)`), has */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FFFF0(void);
extern void fn_0010AD30(void);
extern void fn_00170D30(void);
extern void fn_00179AA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00171830(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(3486);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_171830: ;
    /* 171830: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 171832: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171833: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171834: mov edi, eax */
    edi = eax;
    /* 171836: je 0x171843 */
    if (CC_E(fl)) goto L_171843;
    /* 171838: mov edx, dword ptr [esi + 0x2440] */
    edx = U32((esi + 0x2440u), 0);
    /* 17183E: call 0xffff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FFFF0)(ecx, edx);
L_171843: ;
    /* 171843: mov dword ptr [esi + 0x18d0], edi */
    U32((esi + 0x18D0u), 0) = (uint32_t)(edi);
    /* 171849: mov ecx, dword ptr [0x73a538] */
    ecx = U32(0x0073A538u, 0);
    /* 17184F: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 171851: jl 0x171870 */
    if (CC_L(fl)) goto L_171870;
    /* 171853: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 171858: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17185A: je 0x171865 */
    if (CC_E(fl)) goto L_171865;
    /* 17185C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17185D: mov dword ptr [esi + 0x18d0], ecx */
    U32((esi + 0x18D0u), 0) = (uint32_t)(ecx);
    /* 171863: jmp 0x171870 */
    goto L_171870;
L_171865: ;
    /* 171865: mov eax, edi */
    eax = edi;
    /* 171867: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 171868: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 17186A: mov dword ptr [esi + 0x18d0], edx */
    U32((esi + 0x18D0u), 0) = (uint32_t)(edx);
L_171870: ;
    /* 171870: mov ax, word ptr [esi + 0x18d0] */
    SET_LO16(eax, U16((esi + 0x18D0u), 0));
    /* 171877: mov ecx, dword ptr [esi + 0x18c4] */
    ecx = U32((esi + 0x18C4u), 0);
    /* 17187D: mov word ptr [esi + 0x245a], ax */
    U16((esi + 0x245Au), 0) = (uint16_t)(LO16(eax));
    /* 171884: movzx eax, word ptr [esi + 0x18c8] */
    eax = U16((esi + 0x18C8u), 0);
    /* 17188B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17188E: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 171891: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 171894: lea edi, [edx + edi*2] */
    edi = (edx + edi * 2);
    /* 171897: mov dl, byte ptr [edi + 4] */
    SET_LO8(edx, U8((edi + 0x4u), 0));
    /* 17189A: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 17189D: mov di, word ptr [edi + 6] */
    SET_LO16(edi, U16((edi + 0x6u), 0));
    /* 1718A1: je 0x1718cc */
    if (CC_E(fl)) goto L_1718CC;
L_1718A3: ;
    /* 1718A3: movzx ecx, dl */
    ecx = LO8(edx);
    /* 1718A6: mov edx, dword ptr [ecx*8 + 0x60ede0] */
    edx = U32((ecx * 8 + 0x60EDE0u), 0);
    /* 1718AD: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1718B0: movzx eax, di */
    eax = LO16(edi);
    /* 1718B3: lea ecx, [ecx*8 + 0x60eddc] */
    ecx = (ecx * 8 + 0x60EDDCu);
    /* 1718BA: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 1718BD: lea edi, [edx + edi*2] */
    edi = (edx + edi * 2);
    /* 1718C0: mov dl, byte ptr [edi + 4] */
    SET_LO8(edx, U8((edi + 0x4u), 0));
    /* 1718C3: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1718C6: movzx edi, word ptr [edi + 6] */
    edi = U16((edi + 0x6u), 0);
    /* 1718CA: jne 0x1718a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1718A3; }
L_1718CC: ;
    /* 1718CC: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1718CF: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1718D2: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 1718D5: movsx edx, word ptr [edx + edi*2] */
    edx = SX16(U16((edx + edi * 2), 0));
    /* 1718D9: mov edi, dword ptr [esi + 0x18d0] */
    edi = U32((esi + 0x18D0u), 0);
    /* 1718DF: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1718E1: mov dword ptr [esi + 0x18c4], ecx */
    U32((esi + 0x18C4u), 0) = (uint32_t)(ecx);
    /* 1718E7: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1718EA: mov bl, byte ptr [edx + 0xe] */
    SET_LO8(ebx, U8((edx + 0xEu), 0));
    /* 1718ED: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1718EF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1718F1: je 0x17190c */
    if (CC_E(fl)) goto L_17190C;
    /* 1718F3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1718F5: jge 0x1718fd */
    if (CC_GE(fl)) goto L_1718FD;
    /* 1718F7: movzx edx, word ptr [edx + 0xc] */
    edx = U16((edx + 0xCu), 0);
    /* 1718FB: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_1718FD: ;
    /* 1718FD: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 171900: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 171904: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 171906: jle 0x171920 */
    if (CC_LE(fl)) goto L_171920;
    /* 171908: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17190A: jmp 0x171920 */
    goto L_171920;
L_17190C: ;
    /* 17190C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17190E: jge 0x171912 */
    if (CC_GE(fl)) goto L_171912;
    /* 171910: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_171912: ;
    /* 171912: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 171915: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 171919: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17191B: jle 0x171920 */
    if (CC_LE(fl)) goto L_171920;
    /* 17191D: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
L_171920: ;
    /* 171920: mov word ptr [esi + 0x18c8], ax */
    U16((esi + 0x18C8u), 0) = (uint16_t)(LO16(eax));
    /* 171927: mov eax, dword ptr [esi + 0x2440] */
    eax = U32((esi + 0x2440u), 0);
    /* 17192D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 171930: movaps xmmword ptr [eax + 0xf0], xmm0 */
    lf_store_ps((eax + 0xF0u), &xm0);
    /* 171937: movaps xmmword ptr [eax + 0x100], xmm0 */
    lf_store_ps((eax + 0x100u), &xm0);
    /* 17193E: movaps xmmword ptr [eax + 0x110], xmm0 */
    lf_store_ps((eax + 0x110u), &xm0);
    /* 171945: movaps xmmword ptr [eax + 0x120], xmm0 */
    lf_store_ps((eax + 0x120u), &xm0);
    /* 17194C: movaps xmmword ptr [eax + 0x130], xmm0 */
    lf_store_ps((eax + 0x130u), &xm0);
    /* 171953: lea eax, [esi + 0x1a00] */
    eax = (esi + 0x1A00u);
    /* 171959: movaps xmmword ptr [esi + 0x19c0], xmm0 */
    lf_store_ps((esi + 0x19C0u), &xm0);
    /* 171960: movaps xmmword ptr [esi + 0x19d0], xmm0 */
    lf_store_ps((esi + 0x19D0u), &xm0);
    /* 171967: call 0x179aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00179AA0)(eax);
    /* 17196C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17196E: mov al, byte ptr [0x73a54a] */
    SET_LO8(eax, U8(0x0073A54Au, 0));
    /* 171973: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171974: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171975: call 0x170d30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00170D30)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 17197A: mov eax, dword ptr [esi + 0x2440] */
    eax = U32((esi + 0x2440u), 0);
    /* 171980: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 171981: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 171982: jmp 0x10ad30 */
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0010AD30)(eax);      /* EAXT: fn_0010AD30 no escribe EAX en x86 (17-nov) */
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
