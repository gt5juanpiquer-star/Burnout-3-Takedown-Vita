/* 0x000ABF80 — elevado automáticamente de 479 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017CC0(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_00141350(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000ABF80(uint32_t esi)
{
    XB_COV(2396);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_ABF80: ;
    /* ABF80: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* ABF87: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* ABF8D: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* ABF90: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* ABF95: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* ABF9A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABF9B: je 0xabfe6 */
    if (CC_E(fl)) goto L_ABFE6;
    /* ABF9D: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* ABFA2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABFA4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABFA6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ABFAB: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* ABFB0: push 0x87f985b7 */
    esp -= 4;
    P_U32(esp, 0) = 0x87F985B7u;
    /* ABFB5: push 0x78000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x78000000u;
    /* ABFBA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* ABFBF: cmp byte ptr [esi + 0xd4d], 3 */
    (void)lf_sub(&fl, U8((esi + 0xD4Du), 0), 0x3u, 0xFFu, 0x80u);
    /* ABFC6: jne 0xac15a */
    if (CC_NE(fl)) goto L_AC15A;
    /* ABFCC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* ABFCE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ABFD0: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* ABFD5: mov byte ptr [esi + 0xd4d], 1 */
    U8((esi + 0xD4Du), 0) = (uint8_t)(0x1u);
    /* ABFDC: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ABFE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABFE2: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* ABFE5: ret  */
    goto Lret;
L_ABFE6: ;
    /* ABFE6: cmp word ptr [eax + 0x10], 0 */
    (void)lf_sub(&fl, U16((eax + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* ABFEB: je 0xac01e */
    if (CC_E(fl)) goto L_AC01E;
    /* ABFED: mov eax, 0x551230 */
    eax = 0x551230u;
    /* ABFF2: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
L_ABFF7: ;
    /* ABFF7: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* ABFFC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABFFE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AC000: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AC005: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* AC00A: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* AC00F: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* AC014: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AC019: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC01A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC01D: ret  */
    goto Lret;
L_AC01E: ;
    /* AC01E: cmp word ptr [eax + 0x1c], 0 */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC023: je 0xac031 */
    if (CC_E(fl)) goto L_AC031;
    /* AC025: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC02A: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* AC02F: jmp 0xabff7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_ABFF7; }
L_AC031: ;
    /* AC031: cmp word ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC036: je 0xac051 */
    if (CC_E(fl)) goto L_AC051;
    /* AC038: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC03D: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* AC042: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC047: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* AC04C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC04D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC050: ret  */
    goto Lret;
L_AC051: ;
    /* AC051: cmp word ptr [eax + 0x34], 0 */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC056: je 0xac071 */
    if (CC_E(fl)) goto L_AC071;
    /* AC058: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC05D: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* AC062: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC067: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* AC06C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC06D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC070: ret  */
    goto Lret;
L_AC071: ;
    /* AC071: cmp word ptr [eax + 0x40], 0 */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC076: je 0xac09e */
    if (CC_E(fl)) goto L_AC09E;
    /* AC078: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* AC07D: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* AC083: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC084: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC085: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC08A: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* AC08F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC094: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* AC099: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC09A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC09D: ret  */
    goto Lret;
L_AC09E: ;
    /* AC09E: cmp word ptr [eax + 0xa0], 0 */
    (void)lf_sub(&fl, U16((eax + 0xA0u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC0A6: je 0xac0c1 */
    if (CC_E(fl)) goto L_AC0C1;
    /* AC0A8: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC0AD: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* AC0B2: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC0B7: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* AC0BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC0BD: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC0C0: ret  */
    goto Lret;
L_AC0C1: ;
    /* AC0C1: cmp word ptr [eax + 0xac], 0 */
    (void)lf_sub(&fl, U16((eax + 0xACu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC0C9: je 0xac0e4 */
    if (CC_E(fl)) goto L_AC0E4;
    /* AC0CB: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC0D0: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* AC0D5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC0DA: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* AC0DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC0E0: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC0E3: ret  */
    goto Lret;
L_AC0E4: ;
    /* AC0E4: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC0EC: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* AC0EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AC0F1: je 0xac10c */
    if (CC_E(fl)) goto L_AC10C;
    /* AC0F3: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC0F8: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* AC0FD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC102: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* AC107: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC108: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC10B: ret  */
    goto Lret;
L_AC10C: ;
    /* AC10C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AC10E: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* AC112: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AC117: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* AC11C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* AC11E: mov edi, edi */
    edi = edi;
L_AC120: ;
    /* AC120: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* AC123: mov eax, dword ptr [esp + edx*4 + 8] */
    eax = U32((esp + edx * 4 + 0x8u), 0);
    /* AC127: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC129: je 0xac13a */
    if (CC_E(fl)) goto L_AC13A;
    /* AC12B: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC133: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* AC136: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AC138: jne 0xac146 */
    if (CC_NE(fl)) goto L_AC146;
L_AC13A: ;
    /* AC13A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AC13C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* AC13F: jl 0xac120 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AC120; }
    /* AC141: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC142: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC145: ret  */
    goto Lret;
L_AC146: ;
    /* AC146: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC14B: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* AC150: mov eax, 0x551230 */
    eax = 0x551230u;
    /* AC155: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
L_AC15A: ;
    /* AC15A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC15B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC15E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
