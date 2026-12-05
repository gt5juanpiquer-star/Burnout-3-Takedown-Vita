/* 0x002FC0FD — elevado automáticamente de 321 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F93BA(void);
extern void fn_002FA868(void);
extern void fn_002FA86C(void);
extern void fn_002FBE61(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FC0FD(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7311);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FC0FD: ;
    /* 2FC0FD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC0FE: mov ebp, esp */
    ebp = esp;
    /* 2FC100: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC103: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC107: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC108: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC109: mov esi, ecx */
    esi = ecx;
    /* 2FC10B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC10C: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FC10F: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FC114: test byte ptr [ebp + 8], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FC118: mov ecx, esi */
    ecx = esi;
    /* 2FC11A: je 0x2fc155 */
    if (CC_E(fl)) goto L_2FC155;
    /* 2FC11C: or byte ptr [esi + 0x17], 2 */
    U8((esi + 0x17u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x17u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 2FC120: mov edi, dword ptr [esi + 0x80] */
    edi = U32((esi + 0x80u), 0);
    /* 2FC126: mov ebx, dword ptr [edi + 0xcc] */
    ebx = U32((edi + 0xCCu), 0);
    /* 2FC12C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC12D: call 0x2f93ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93BA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC132: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FC135: mov eax, dword ptr [edi + 0xd0] */
    eax = U32((edi + 0xD0u), 0);
    /* 2FC13B: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC13D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC13E: mov ecx, esi */
    ecx = esi;
    /* 2FC140: call 0x2f93ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93BA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC145: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2FC148: mov dx, 0x200 */
    SET_LO16(edx, 0x200u);
    /* 2FC14C: mov ebx, eax */
    ebx = eax;
    /* 2FC14E: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2FC153: jmp 0x2fc17c */
    goto L_2FC17C;
L_2FC155: ;
    /* 2FC155: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC15B: and byte ptr [esi + 0x17], 0xfd */
    U8((esi + 0x17u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x17u), 0) & 0xFDu, 0xFFu, 0x80u));
    /* 2FC15F: push dword ptr [eax + 0xc8] */
    { uint32_t lf_v = U32((eax + 0xC8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC165: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC169: call 0x2f93ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93BA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC16E: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2FC171: mov dx, 0xfdff */
    SET_LO16(edx, 0xFDFFu);
    /* 2FC175: mov ebx, eax */
    ebx = eax;
    /* 2FC177: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
L_2FC17C: ;
    /* 2FC17C: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC182: movzx eax, byte ptr [eax + 0xf] */
    eax = U8((eax + 0xFu), 0);
    /* 2FC186: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC188: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2FC18A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2FC18B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2FC18C: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2FC18E: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FC192: mov edx, ecx */
    edx = ecx;
    /* 2FC194: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC195: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC198: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_2FC19B: ;
    /* 2FC19B: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FC1A0: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1A3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1A5: jb 0x2fc19b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC19B; }
    /* 2FC1A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1A9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1AB: jbe 0x2fc21f */
    if (CC_BE(fl)) goto L_2FC21F;
    /* 2FC1AD: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2FC1B0: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1B3: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2FC1B6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1B8: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
L_2FC1BB: ;
    /* 2FC1BB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1BD: movzx ecx, word ptr [edx] */
    ecx = U16((edx), 0);
    /* 2FC1C0: mov dword ptr [0xfe8202f8], ecx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ecx);
    /* 2FC1C6: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2FC1D0: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2FC1D3: je 0x2fc1db */
    if (CC_E(fl)) goto L_2FC1DB;
    /* 2FC1D5: or ecx, 0x400000 */
    ecx = lf_logic(&fl, ecx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FC1DB: ;
    /* 2FC1DB: mov dword ptr [0xfe820304], ecx */
    U32(0xFE820304u, 0) = (uint32_t)(ecx);
    /* 2FC1E1: mov ecx, dword ptr [esi + 0x154] */
    ecx = U32((esi + 0x154u), 0);
    /* 2FC1E7: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC1E9: mov dword ptr [0xfe8203a0], ecx */
    U32(0xFE8203A0u, 0) = (uint32_t)(ecx);
    /* 2FC1EF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FC1F2: mov dword ptr [0xfe8203dc], ebx */
    U32(0xFE8203DCu, 0) = (uint32_t)(ebx);
    /* 2FC1F8: mov dword ptr [0xfe8203a4], ecx */
    U32(0xFE8203A4u, 0) = (uint32_t)(ecx);
    /* 2FC1FE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC200: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC203: je 0x2fc20b */
    if (CC_E(fl)) goto L_2FC20B;
    /* 2FC205: mov dword ptr [0xfe8203d8], ecx */
    U32(0xFE8203D8u, 0) = (uint32_t)(ecx);
L_2FC20B: ;
    /* 2FC20B: add edi, dword ptr [ebp - 8] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FC20E: mov dword ptr [0xfe8202fc], ecx */
    U32(0xFE8202FCu, 0) = (uint32_t)(ecx);
    /* 2FC214: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FC218: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC219: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC21A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC21B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC21D: jb 0x2fc1bb */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC1BB; }
L_2FC21F: ;
    /* 2FC21F: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FC222: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FC227: mov ecx, esi */
    ecx = esi;
    /* 2FC229: call 0x2fbe61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBE61)(ecx);
    /* 2FC22E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FC230: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FC232: mov ecx, esi */
    ecx = esi;
    /* 2FC234: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC237: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC238: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC239: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FC23A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FC23B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
