/* 0x00170D30 — elevado automáticamente de 314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `racecar+0x19C0..+0x19DC`, then `FUN_00179760` + `FUN_001709F0` (place the || | 42 | The reset itself | teleport to the nearest route point | `FUN_001714F0`: set node `+0x18D0` (wrapped by `DAT_0073A188`), re-walk the section links, **zero  */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0018E690(void);
extern void fn_0018E780(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00170D30(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3480);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_170D30: ;
    /* 170D30: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170D33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170D34: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 170D38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170D39: mov edi, dword ptr [ebp + 0x18c4] */
    edi = U32((ebp + 0x18C4u), 0);
    /* 170D3F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 170D41: je 0x170e62 */
    if (CC_E(fl)) goto L_170E62;
    /* 170D47: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 170D4B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 170D4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 170D4F: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 170D52: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 170D55: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 170D58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170D59: add ebp, 0x18c8 */
    ebp = lf_add(&fl, ebp, 0x18C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170D5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170D60: movzx esi, word ptr [ebp] */
    esi = U16((ebp), 0);
    /* 170D64: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* 170D67: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 170D6A: mov al, byte ptr [eax + ecx + 4] */
    SET_LO8(eax, U8((eax + ecx + 0x4u), 0));
    /* 170D6E: lea ebx, [ecx + esi*4] */
    ebx = (ecx + esi * 4);
    /* 170D71: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 170D73: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 170D75: mov dx, word ptr [edx + ebx*2 + 6] */
    SET_LO16(edx, U16((edx + ebx * 2 + 0x6u), 0));
    /* 170D7A: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 170D7F: je 0x170db0 */
    if (CC_E(fl)) goto L_170DB0;
L_170D81: ;
    /* 170D81: movzx edi, al */
    edi = LO8(eax);
    /* 170D84: movzx esi, dx */
    esi = LO16(edx);
    /* 170D87: mov edx, dword ptr [edi*8 + 0x60ede0] */
    edx = U32((edi * 8 + 0x60EDE0u), 0);
    /* 170D8E: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 170D91: lea edi, [edi*8 + 0x60eddc] */
    edi = (edi * 8 + 0x60EDDCu);
    /* 170D98: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* 170D9B: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 170D9E: mov al, byte ptr [eax + ecx + 4] */
    SET_LO8(eax, U8((eax + ecx + 0x4u), 0));
    /* 170DA2: lea ebx, [ecx + esi*4] */
    ebx = (ecx + esi * 4);
    /* 170DA5: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 170DA7: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 170DA9: movzx edx, word ptr [edx + ebx*2 + 6] */
    edx = U16((edx + ebx * 2 + 0x6u), 0);
    /* 170DAE: jne 0x170d81 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_170D81; }
L_170DB0: ;
    /* 170DB0: sub esi, 3 */
    esi = lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 170DB3: jns 0x170dc9 */
    if (CC_NS(fl)) goto L_170DC9;
    /* 170DB5: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 170DB8: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 170DBB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 170DBD: je 0x170dc7 */
    if (CC_E(fl)) goto L_170DC7;
    /* 170DBF: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 170DC3: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 170DC5: jmp 0x170dc9 */
    goto L_170DC9;
L_170DC7: ;
    /* 170DC7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_170DC9: ;
    /* 170DC9: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 170DCD: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 170DD1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170DD2: lea ebx, [eax + 0x18c4] */
    ebx = (eax + 0x18C4u);
    /* 170DD8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170DD9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170DDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170DDB: mov ecx, esi */
    ecx = esi;
    /* 170DDD: mov edx, edi */
    edx = edi;
    /* 170DDF: call 0x18e690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0018E690)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 170DE4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 170DE6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 170DE8: jne 0x170dee */
    if (CC_NE(fl)) goto L_170DEE;
    /* 170DEA: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
L_170DEE: ;
    /* 170DEE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 170DF0: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 170DF4: jne 0x170e2e */
    if (CC_NE(fl)) goto L_170E2E;
L_170DF6: ;
    /* 170DF6: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 170DF7: jns 0x170e0f */
    if (CC_NS(fl)) goto L_170E0F;
    /* 170DF9: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 170DFC: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 170DFF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 170E01: je 0x170e0b */
    if (CC_E(fl)) goto L_170E0B;
    /* 170E03: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 170E07: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 170E09: jmp 0x170e0f */
    goto L_170E0F;
L_170E0B: ;
    /* 170E0B: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_170E0F: ;
    /* 170E0F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 170E13: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 170E17: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E18: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E1A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E1B: mov ecx, esi */
    ecx = esi;
    /* 170E1D: mov edx, edi */
    edx = edi;
    /* 170E1F: call 0x18e690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0018E690)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 170E24: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 170E26: jne 0x170e2e */
    if (CC_NE(fl)) goto L_170E2E;
    /* 170E28: cmp esi, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 170E2C: jne 0x170df6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_170DF6; }
L_170E2E: ;
    /* 170E2E: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 170E30: movzx eax, word ptr [ebp] */
    eax = U16((ebp), 0);
    /* 170E34: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 170E37: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 170E3A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 170E3D: test byte ptr [ecx + eax*2 + 3], 0xc0 */
    (void)lf_logic(&fl, U8((ecx + eax * 2 + 0x3u), 0) & 0xC0u, 0xFFu, 0x80u);
    /* 170E42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170E43: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170E44: je 0x170e58 */
    if (CC_E(fl)) goto L_170E58;
    /* 170E46: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 170E4A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E4B: call 0x18e780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E780)(P_U32(esp, 0));
    esp += 4;
    /* 170E50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 170E51: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 170E52: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170E55: ret 8 */
    goto Lret;
L_170E58: ;
    /* 170E58: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 170E5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E5D: call 0x18e780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E780)(P_U32(esp, 0));
    esp += 4;
L_170E62: ;
    /* 170E62: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 170E63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 170E64: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170E67: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
