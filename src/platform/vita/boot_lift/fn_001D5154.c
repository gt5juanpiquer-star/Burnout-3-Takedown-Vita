/* 0x001D5154 — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpInitializeHeapSegment [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D468D(void);
extern void fn_001D4B82(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D5154(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(4380);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 60;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_1D5154: ;
    /* 1D5154: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5155: mov ebp, esp */
    ebp = esp;
    /* 1D5157: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D515A: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1D515D: sub eax, dword ptr [ebp + 0x18] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5160: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5161: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D5162: mov ebx, 0x1000 */
    ebx = 0x1000u;
    /* 1D5167: mov ecx, ebx */
    ecx = ebx;
    /* 1D5169: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1D516B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D516C: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D516F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5170: lea edi, [esi + 0x57] */
    edi = (esi + 0x57u);
    /* 1D5173: and edi, 0xfffffff0 */
    edi = lf_logic(&fl, edi & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5176: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D5179: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D517C: cmp eax, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D517F: jne 0x1d518a */
    if (CC_NE(fl)) goto L_1D518A;
    /* 1D5181: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 1D5184: mov word ptr [ebp - 4], ax */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 1D5188: jmp 0x1d518e */
    goto L_1D518E;
L_1D518A: ;
    /* 1D518A: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D518E: ;
    /* 1D518E: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1D5191: mov eax, edi */
    eax = edi;
    /* 1D5193: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5195: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5198: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D519B: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 1D519E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D51A0: jb 0x1d51d8 */
    if (CC_B(fl)) goto L_1D51D8;
    /* 1D51A2: cmp eax, dword ptr [ebp + 0x20] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D51A5: jae 0x1d51c8 */
    if (CC_AE(fl)) goto L_1D51C8;
    /* 1D51A7: mov eax, edi */
    eax = edi;
    /* 1D51A9: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D51AB: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D51AE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D51B0: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D51B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D51B4: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 1D51B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D51B8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D51BA: lea eax, [ebp + 0x1c] */
    eax = (ebp + 0x1Cu);
    /* 1D51BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D51BE: call dword ptr [0x36bca8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BCA8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D51C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D51C6: jge 0x1d51cf */
    if (CC_GE(fl)) goto L_1D51CF;
L_1D51C8: ;
    /* 1D51C8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1D51CA: jmp 0x1d526b */
    goto L_1D526B;
L_1D51CF: ;
    /* 1D51CF: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1D51D2: add ecx, dword ptr [ebp + 0xc] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D51D5: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
L_1D51D8: ;
    /* 1D51D8: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1D51DB: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D51DD: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D51DE: mov ebx, 0x1000 */
    ebx = 0x1000u;
    /* 1D51E3: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1D51E5: mov dx, word ptr [ebp - 4] */
    SET_LO16(edx, U16((ebp + 0xFFFFFFFCu), 0));
    /* 1D51E9: mov bl, byte ptr [ebp + 0x10] */
    SET_LO8(ebx, U8((ebp + 0x10u), 0));
    /* 1D51EC: mov word ptr [esi + 2], dx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1D51F0: mov dx, word ptr [ebp - 0xc] */
    SET_LO16(edx, U16((ebp + 0xFFFFFFF4u), 0));
    /* 1D51F4: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 1D51F7: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1D51FA: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 1D51FD: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1D5200: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 1D5203: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1D5206: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 1D5209: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D520C: shl edx, 0xc */
    edx = lf_shl(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D520F: add edx, dword ptr [ebp + 0x18] */
    edx = lf_add(&fl, edx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5212: mov byte ptr [esi + 5], 1 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x1u);
    /* 1D5216: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1D5219: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D521C: mov byte ptr [esi + 4], bl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 1D521F: mov dword ptr [esi + 0x10], 0xffeeffee */
    U32((esi + 0x10u), 0) = (uint32_t)(0xFFEEFFEEu);
    /* 1D5226: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
    /* 1D5229: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 1D522C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D522E: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 1D5231: je 0x1d5241 */
    if (CC_E(fl)) goto L_1D5241;
    /* 1D5233: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5236: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5237: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5238: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5239: call 0x1d468d */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001D468D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D523E: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
L_1D5241: ;
    /* 1D5241: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1D5244: movzx eax, bl */
    eax = LO8(ebx);
    /* 1D5247: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5249: mov dword ptr [edx + eax*4 + 0x60], esi */
    U32((edx + eax * 4 + 0x60u), 0) = (uint32_t)(esi);
    /* 1D524D: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 1D5250: sar ecx, 4 */
    ecx = lf_sar(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5253: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5254: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5255: mov byte ptr [edi + 5], 0x10 */
    U8((edi + 0x5u), 0) = (uint8_t)(0x10u);
    /* 1D5259: mov dword ptr [esi + 0x40], edi */
    U32((esi + 0x40u), 0) = (uint32_t)(edi);
    /* 1D525C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D525D: mov word ptr [edi + 2], ax */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1D5261: mov byte ptr [edi + 4], bl */
    U8((edi + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 1D5264: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D5269: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_1D526B: ;
    /* 1D526B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D526C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D526D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D526E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D526F: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
