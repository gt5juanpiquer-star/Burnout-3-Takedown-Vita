/* 0x001ADDE0 — elevado automáticamente de 336 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `+0x62`, near/far `+0x64/+0x68`); reader `FUN_001ADA40 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00038F20(void);
extern void fn_001AD980(void);
extern void fn_001ADA50(void);
extern void fn_001ADF4C(void);
extern void fn_001ADF68(void);
extern void fn_001AE0F4(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001ADDE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(3769);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 44;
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
L_1ADDE0: ;
    /* 1ADDE0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADDE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADDE4: mov ebx, dword ptr [0x739b64] */
    ebx = U32(0x00739B64u, 0);
    /* 1ADDEA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADDEB: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 1ADDEF: mov al, byte ptr [ebp + 0x44] */
    SET_LO8(eax, U8((ebp + 0x44u), 0));
    /* 1ADDF2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADDF4: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1ADDF8: je 0x1ae0f4 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001AE0F4)(P_U32(esp, 0));      /* EAXT: fn_001AE0F4 no escribe EAX en x86 (17-nov) */
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 1ADDFE: mov eax, ebp */
    eax = ebp;
    /* 1ADE00: call 0x1ada50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001ADA50)(eax);
    /* 1ADE05: call 0x38f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00038F20)();
    /* 1ADE0A: mov eax, dword ptr [0x75e04c] */
    eax = U32(0x0075E04Cu, 0);
    /* 1ADE0F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADE11: mov ecx, 1 */
    ecx = 0x1u;
    /* 1ADE16: jne 0x1ade34 */
    if (CC_NE(fl)) goto L_1ADE34;
    /* 1ADE18: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1ADE1D: mov dword ptr [eax*4 + 0x75e1e0], 0x43 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x43u);
    /* 1ADE28: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADE29: mov dword ptr [0x75e04c], ecx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ecx);
    /* 1ADE2F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1ADE34: ;
    /* 1ADE34: mov eax, dword ptr [0x75dd50] */
    eax = U32(0x0075DD50u, 0);
    /* 1ADE39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADE3B: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 1ADE40: mov dword ptr [0x75d96c], 0x10101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x10101u);
    /* 1ADE4A: jne 0x1ade67 */
    if (CC_NE(fl)) goto L_1ADE67;
    /* 1ADE4C: mov edx, eax */
    edx = eax;
    /* 1ADE4E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADE51: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADE52: mov dword ptr [0x75dd50], ecx */
    U32(0x0075DD50u, 0) = (uint32_t)(ecx);
    /* 1ADE58: mov dword ptr [edx + 0x75d660], 3 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x3u);
    /* 1ADE62: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_1ADE67: ;
    /* 1ADE67: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADE68: mov esi, dword ptr [0x75dd60] */
    esi = U32(0x0075DD60u, 0);
    /* 1ADE6E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADE70: mov edx, 2 */
    edx = 0x2u;
    /* 1ADE75: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADE76: mov dword ptr [0x75db30], edx */
    U32(0x0075DB30u, 0) = (uint32_t)(edx);
    /* 1ADE7C: jne 0x1ade99 */
    if (CC_NE(fl)) goto L_1ADE99;
    /* 1ADE7E: mov esi, eax */
    esi = eax;
    /* 1ADE80: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADE83: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADE84: mov dword ptr [0x75dd60], ecx */
    U32(0x0075DD60u, 0) = (uint32_t)(ecx);
    /* 1ADE8A: mov dword ptr [esi + 0x75d660], 4 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 1ADE94: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_1ADE99: ;
    /* 1ADE99: mov dword ptr [0x75db40], edx */
    U32(0x0075DB40u, 0) = (uint32_t)(edx);
    /* 1ADE9F: mov edx, dword ptr [0x75dd70] */
    edx = U32(0x0075DD70u, 0);
    /* 1ADEA5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADEA7: jne 0x1adec4 */
    if (CC_NE(fl)) goto L_1ADEC4;
    /* 1ADEA9: mov edx, eax */
    edx = eax;
    /* 1ADEAB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADEAE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADEAF: mov dword ptr [0x75dd70], ecx */
    U32(0x0075DD70u, 0) = (uint32_t)(ecx);
    /* 1ADEB5: mov dword ptr [edx + 0x75d660], 5 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x5u);
    /* 1ADEBF: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_1ADEC4: ;
    /* 1ADEC4: mov al, byte ptr [0x4d6588] */
    SET_LO8(eax, U8(0x004D6588u, 0));
    /* 1ADEC9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADECB: mov dword ptr [0x75db50], ecx */
    U32(0x0075DB50u, 0) = (uint32_t)(ecx);
    /* 1ADED1: je 0x1adf68 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001ADF68)(ebx, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 1ADED7: lea eax, [ebp + 0xc4] */
    eax = (ebp + 0xC4u);
    /* 1ADEDD: lea ecx, [ebp + 0x58] */
    ecx = (ebp + 0x58u);
    /* 1ADEE0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADEE2: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1ADEE6: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1ADEEA: lea ebx, [ebx] */
    ebx = (ebx);
    /* 1ADEF0: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1ADEF4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADEF6: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1ADEF8: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADEFB: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1ADEFF: je 0x1adf4c */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001ADF4C)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 1ADF01: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1ADF05: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1ADF07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF09: je 0x1adf4c */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001ADF4C)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 1ADF0B: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1ADF0D: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ADF13: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1ADF18: mov edx, dword ptr [ebp + 0x1c4] */
    edx = U32((ebp + 0x1C4u), 0);
    /* 1ADF1E: mov al, byte ptr [edx + 0x71] */
    SET_LO8(eax, U8((edx + 0x71u), 0));
    /* 1ADF21: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADF25: jle 0x1adf4c */
    if (CC_LE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001ADF4C)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 1ADF27: cmp dword ptr [esp + 0x1c], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF2C: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 1ADF2F: nop  */
L_1ADF30: ;
    /* 1ADF30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF32: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADF34: call 0x1ad980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001AD980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1ADF39: mov eax, dword ptr [ebp + 0x1c4] */
    eax = U32((ebp + 0x1C4u), 0);
    /* 1ADF3F: movsx ecx, byte ptr [eax + 0x71] */
    ecx = SX8(U8((eax + 0x71u), 0));
    /* 1ADF43: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADF44: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADF46: jl 0x1adf30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1ADF30; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
