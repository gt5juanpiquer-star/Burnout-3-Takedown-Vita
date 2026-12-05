/* 0x00089F60 — elevado automáticamente de 334 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C95E0(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00089F60(uint32_t eax)
{
    XB_COV(2136);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_89F60: ;
    /* 89F60: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89F63: mov edi, eax */
    edi = eax;
    /* 89F65: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 89F6A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89F6C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 89F6E: je 0x89f7a */
    if (CC_E(fl)) goto L_89F7A;
    /* 89F70: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 89F75: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_89F7A: ;
    /* 89F7A: mov cx, word ptr [edi + 0x68] */
    SET_LO16(ecx, U16((edi + 0x68u), 0));
    /* 89F7E: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 89F81: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 89F84: mov word ptr [eax + 2], 3 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x3u);
    /* 89F8A: mov ecx, dword ptr [edi + 0x64] */
    ecx = U32((edi + 0x64u), 0);
    /* 89F8D: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 89F8F: je 0x89fdc */
    if (CC_E(fl)) goto L_89FDC;
    /* 89F91: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89F92: jne 0x8a024 */
    if (CC_NE(fl)) goto L_8A024;
    /* 89F98: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89F9E: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 89FA1: mov edx, dword ptr [ecx + 0x5ec] */
    edx = U32((ecx + 0x5ECu), 0);
    /* 89FA7: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* 89FAA: mov byte ptr [edi + 0x14], bl */
    U8((edi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 89FAD: mov byte ptr [edi + 0x15], bl */
    U8((edi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 89FB0: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 89FB6: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 89FB9: mov ecx, dword ptr [edx + 0x5f0] */
    ecx = U32((edx + 0x5F0u), 0);
    /* 89FBF: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
    /* 89FC2: mov byte ptr [edi + 0x1c], bl */
    U8((edi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 89FC5: mov byte ptr [edi + 0x1d], bl */
    U8((edi + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 89FC8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89FCE: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 89FD1: mov edx, dword ptr [ecx + 0x3160] */
    edx = U32((ecx + 0x3160u), 0);
    /* 89FD7: mov dword ptr [edi + 0x20], edx */
    U32((edi + 0x20u), 0) = (uint32_t)(edx);
    /* 89FDA: jmp 0x8a01e */
    goto L_8A01E;
L_89FDC: ;
    /* 89FDC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 89FE2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 89FE5: mov ecx, dword ptr [edx + 0x32c] */
    ecx = U32((edx + 0x32Cu), 0);
    /* 89FEB: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 89FEE: mov byte ptr [edi + 0x14], bl */
    U8((edi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 89FF1: mov byte ptr [edi + 0x15], bl */
    U8((edi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 89FF4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89FFA: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 89FFD: mov edx, dword ptr [ecx + 0x540] */
    edx = U32((ecx + 0x540u), 0);
    /* 8A003: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
    /* 8A006: mov byte ptr [edi + 0x1c], bl */
    U8((edi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 8A009: mov byte ptr [edi + 0x1d], bl */
    U8((edi + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 8A00C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8A012: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8A015: mov ecx, dword ptr [edx + 0x534] */
    ecx = U32((edx + 0x534u), 0);
    /* 8A01B: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
L_8A01E: ;
    /* 8A01E: mov byte ptr [edi + 0x24], bl */
    U8((edi + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 8A021: mov byte ptr [edi + 0x25], bl */
    U8((edi + 0x25u), 0) = (uint8_t)(LO8(ebx));
L_8A024: ;
    /* 8A024: mov edx, dword ptr [0x56ca14] */
    edx = U32(0x0056CA14u, 0);
    /* 8A02A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A02B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A02C: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 8A02F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A030: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A031: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 8A036: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 8A03B: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 8A040: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 8A045: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 8A047: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 8A04C: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 8A051: cmp dword ptr [edi + 0x64], 1 */
    (void)lf_sub(&fl, U32((edi + 0x64u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A055: mov eax, 0x283 */
    eax = 0x283u;
    /* 8A05A: jne 0x8a07c */
    if (CC_NE(fl)) goto L_8A07C;
    /* 8A05C: mov edi, dword ptr [edi + 0x6c] */
    edi = U32((edi + 0x6Cu), 0);
    /* 8A05F: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8A061: je 0x8a077 */
    if (CC_E(fl)) goto L_8A077;
    /* 8A063: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8A064: je 0x8a070 */
    if (CC_E(fl)) goto L_8A070;
    /* 8A066: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8A067: jne 0x8a07c */
    if (CC_NE(fl)) goto L_8A07C;
    /* 8A069: mov eax, 0x29d */
    eax = 0x29Du;
    /* 8A06E: jmp 0x8a07c */
    goto L_8A07C;
L_8A070: ;
    /* 8A070: mov eax, 0x290 */
    eax = 0x290u;
    /* 8A075: jmp 0x8a07c */
    goto L_8A07C;
L_8A077: ;
    /* 8A077: mov eax, 0xc9f */
    eax = 0xC9Fu;
L_8A07C: ;
    /* 8A07C: cmp byte ptr [0x550d92], bl */
    (void)lf_sub(&fl, U8(0x00550D92u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8A082: je 0x8a08e */
    if (CC_E(fl)) goto L_8A08E;
    /* 8A084: mov word ptr [0x550dac], ax */
    U16(0x00550DACu, 0) = (uint16_t)(LO16(eax));
    /* 8A08A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8A08B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8A08C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8A08D: ret  */
    goto Lret;
L_8A08E: ;
    /* 8A08E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8A094: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 8A097: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 8A09A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A09B: mov eax, 0xe */
    eax = 0xEu;
    /* 8A0A0: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 8A0A5: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8A0AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8A0AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8A0AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8A0AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
