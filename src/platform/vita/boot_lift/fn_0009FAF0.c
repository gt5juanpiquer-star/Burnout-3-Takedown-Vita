/* 0x0009FAF0 — elevado automáticamente de 482 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017CC0(void);
extern void fn_0009FF40(void);
extern void fn_000A45A0(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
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
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0009FAF0(uint32_t eax)
{
    XB_COV(2286);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_9FAF0: ;
    /* 9FAF0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FAF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FAF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FAF5: movsx edi, byte ptr [0x4af105] */
    edi = SX8(U8(0x004AF105u, 0));
    /* 9FAFC: imul edi, edi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9FB02: add edi, 0x4aeae4 */
    edi = lf_add(&fl, edi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FB08: cmp word ptr [edi + 0x58], 0 */
    (void)lf_sub(&fl, U16((edi + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FB0D: mov esi, eax */
    esi = eax;
    /* 9FB0F: je 0x9fb79 */
    if (CC_E(fl)) goto L_9FB79;
    /* 9FB11: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 9FB16: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9FB18: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9FB1A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9FB1F: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 9FB24: push 0x87f985b7 */
    esp -= 4;
    P_U32(esp, 0) = 0x87F985B7u;
    /* 9FB29: push 0x78000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x78000000u;
    /* 9FB2E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9FB33: mov al, byte ptr [esi + 0x13ac] */
    SET_LO8(eax, U8((esi + 0x13ACu), 0));
    /* 9FB39: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 9FB3B: jne 0x9fb56 */
    if (CC_NE(fl)) goto L_9FB56;
    /* 9FB3D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9FB3F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9FB41: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9FB46: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9FB4B: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* 9FB50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FB51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FB52: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FB55: ret  */
    goto Lret;
L_9FB56: ;
    /* 9FB56: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 9FB58: jne 0x9fccc */
    if (CC_NE(fl)) goto L_9FCCC;
    /* 9FB5E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9FB60: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9FB62: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9FB67: mov byte ptr [esi + 0x13ac], 3 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x3u);
    /* 9FB6E: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9FB73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FB74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FB75: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FB78: ret  */
    goto Lret;
L_9FB79: ;
    /* 9FB79: cmp word ptr [edi + 0x10], 0 */
    (void)lf_sub(&fl, U16((edi + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FB7E: je 0x9fbb2 */
    if (CC_E(fl)) goto L_9FBB2;
    /* 9FB80: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FB85: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
L_9FB8A: ;
    /* 9FB8A: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 9FB8F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9FB91: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9FB93: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9FB98: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 9FB9D: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* 9FBA2: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* 9FBA7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9FBAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FBAD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FBAE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FBB1: ret  */
    goto Lret;
L_9FBB2: ;
    /* 9FBB2: cmp word ptr [edi + 0x1c], 0 */
    (void)lf_sub(&fl, U16((edi + 0x1Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FBB7: je 0x9fbc5 */
    if (CC_E(fl)) goto L_9FBC5;
    /* 9FBB9: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FBBE: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 9FBC3: jmp 0x9fb8a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9FB8A; }
L_9FBC5: ;
    /* 9FBC5: cmp word ptr [edi + 0x28], 0 */
    (void)lf_sub(&fl, U16((edi + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FBCA: je 0x9fbe6 */
    if (CC_E(fl)) goto L_9FBE6;
    /* 9FBCC: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FBD1: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 9FBD6: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9FBDB: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 9FBE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FBE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FBE2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FBE5: ret  */
    goto Lret;
L_9FBE6: ;
    /* 9FBE6: cmp word ptr [edi + 0x34], 0 */
    (void)lf_sub(&fl, U16((edi + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FBEB: je 0x9fc07 */
    if (CC_E(fl)) goto L_9FC07;
    /* 9FBED: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FBF2: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 9FBF7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9FBFC: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 9FC01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FC02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FC03: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FC06: ret  */
    goto Lret;
L_9FC07: ;
    /* 9FC07: call 0xa45a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A45A0)();
    /* 9FC0C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FC0E: je 0x9fc37 */
    if (CC_E(fl)) goto L_9FC37;
    /* 9FC10: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 9FC15: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 9FC1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FC1C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FC1D: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FC22: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 9FC27: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9FC2C: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9FC31: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FC32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FC33: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FC36: ret  */
    goto Lret;
L_9FC37: ;
    /* 9FC37: cmp word ptr [edi + 0xa0], 0 */
    (void)lf_sub(&fl, U16((edi + 0xA0u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FC3F: je 0x9fc5b */
    if (CC_E(fl)) goto L_9FC5B;
    /* 9FC41: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FC46: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 9FC4B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9FC50: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9FC55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FC56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FC57: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FC5A: ret  */
    goto Lret;
L_9FC5B: ;
    /* 9FC5B: cmp word ptr [edi + 0xac], 0 */
    (void)lf_sub(&fl, U16((edi + 0xACu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FC63: je 0x9fc7f */
    if (CC_E(fl)) goto L_9FC7F;
    /* 9FC65: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FC6A: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 9FC6F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9FC74: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9FC79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FC7A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FC7B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FC7E: ret  */
    goto Lret;
L_9FC7F: ;
    /* 9FC7F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9FC81: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 9FC85: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9FC8A: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 9FC8F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_9FC91: ;
    /* 9FC91: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 9FC94: mov eax, dword ptr [esp + edx*4 + 8] */
    eax = U32((esp + edx * 4 + 0x8u), 0);
    /* 9FC98: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9FC9A: je 0x9fcab */
    if (CC_E(fl)) goto L_9FCAB;
    /* 9FC9C: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FCA4: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 9FCA7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FCA9: jne 0x9fcb8 */
    if (CC_NE(fl)) goto L_9FCB8;
L_9FCAB: ;
    /* 9FCAB: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 9FCAD: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 9FCB0: jl 0x9fc91 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9FC91; }
    /* 9FCB2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FCB3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FCB4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FCB7: ret  */
    goto Lret;
L_9FCB8: ;
    /* 9FCB8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9FCBD: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9FCC2: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9FCC7: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
L_9FCCC: ;
    /* 9FCCC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FCCD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FCCE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FCD1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
