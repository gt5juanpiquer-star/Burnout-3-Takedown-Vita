// @difftest args=eax:k00500000 ret=void calls=fn_0012B160:eax,ebx,s0,s1,s2,s3:pop:u8|fn_0012B680:eax,esi,s0,s1,s2:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00023DF0 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0012B160(void);
extern void fn_0012B680(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00023DF0(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    U32(esp, 0) = 0;
L_23DF0: ;
    /* 23DF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23DF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23DF2: mov ebx, eax */
    ebx = eax;
    /* 23DF4: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 23DFB: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 23DFE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23DFF: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E02: mov ebp, dword ptr [eax + 0x64b73c] */
    ebp = U32((eax + 0x64B73Cu), 0);
    /* 23E08: mov ecx, dword ptr [ebp + 0xcc0] */
    ecx = U32((ebp + 0xCC0u), 0);
    /* 23E0E: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* 23E11: movsx ecx, byte ptr [eax + 0xc] */
    ecx = SX8(U8((eax + 0xCu), 0));
    /* 23E15: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23E16: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23E17: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 23E1B: mov esi, 0x3855c4 */
    esi = 0x3855C4u;
    /* 23E20: jmp 0x23e26 */
    goto L_23E26;
L_23E22: ;
    /* 23E22: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
L_23E26: ;
    /* 23E26: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 23E28: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23E2A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23E2C: jle 0x23e56 */
    if (CC_LE(fl)) goto L_23E56;
    /* 23E2E: add eax, 0xac4 */
    eax = lf_add(&fl, eax, 0xAC4u, 0xFFFFFFFFu, 0x80000000u);
L_23E33: ;
    /* 23E33: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23E35: je 0x23e41 */
    if (CC_E(fl)) goto L_23E41;
    /* 23E37: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23E38: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E3B: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23E3D: jl 0x23e33 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23E33; }
    /* 23E3F: jmp 0x23e56 */
    goto L_23E56;
L_23E41: ;
    /* 23E41: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23E43: jl 0x23e56 */
    if (CC_L(fl)) goto L_23E56;
    /* 23E45: mov edx, dword ptr [ebp + 0xcc4] */
    edx = U32((ebp + 0xCC4u), 0);
    /* 23E4B: mov al, byte ptr [edx + edi + 0x4b2] */
    SET_LO8(eax, U8((edx + edi + 0x4B2u), 0));
    /* 23E52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 23E54: je 0x23e67 */
    if (CC_E(fl)) goto L_23E67;
L_23E56: ;
    /* 23E56: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E59: cmp esi, 0x3855e0 */
    (void)lf_sub(&fl, esi, 0x3855E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E5F: jl 0x23e22 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23E22; }
    /* 23E61: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23E62: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23E63: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23E64: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23E65: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 23E66: ret  */
    goto Lret;
L_23E67: ;
    /* 23E67: cmp byte ptr [ebp + 0x215], 1 */
    (void)lf_sub(&fl, U8((ebp + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 23E6E: jne 0x23e8e */
    if (CC_NE(fl)) goto L_23E8E;
    /* 23E70: mov esi, dword ptr [ebp + 0xcc4] */
    esi = U32((ebp + 0xCC4u), 0);
    /* 23E76: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 23E7B: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 23E80: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23E81: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E87: mov eax, ebp */
    eax = ebp;
    /* 23E89: call 0x12b680 */
    xb_pila_sp = esp - 16;
    ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0012B680)(eax, esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));   /* (20-nov) misma forma que en 23EE0 (ret 0xc) */
    esp += 12;
L_23E8E: ;
    /* 23E8E: mov eax, dword ptr [ebx + 0x1974] */
    eax = U32((ebx + 0x1974u), 0);
    /* 23E94: mov ecx, dword ptr [ebx + 0x1970] */
    ecx = U32((ebx + 0x1970u), 0);
    /* 23E9A: mov ebx, dword ptr [ebp + 0xcc4] */
    ebx = U32((ebp + 0xCC4u), 0);
    /* 23EA0: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 23EA5: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 23EAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23EAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 23EAC: add ebx, 0x300 */
    ebx = lf_add(&fl, ebx, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EB2: mov eax, ebp */
    eax = ebp;
    /* 23EB4: call 0x12b160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0012B160)(eax, ebx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 23EB9: mov edx, dword ptr [ebp + 0xcc4] */
    edx = U32((ebp + 0xCC4u), 0);
    /* 23EBF: mov al, byte ptr [edx + edi + 0x4b2] */
    SET_LO8(eax, U8((edx + edi + 0x4B2u), 0));
    /* 23EC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 23EC8: lea ecx, [edx + edi + 0x4b2] */
    ecx = (edx + edi + 0x4B2u);
    /* 23ECF: je 0x23ed5 */
    if (CC_E(fl)) goto L_23ED5;
    /* 23ED1: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 23ED3: jne 0x23ed8 */
    if (CC_NE(fl)) goto L_23ED8;
L_23ED5: ;
    /* 23ED5: mov byte ptr [ecx], 2 */
    U8((ecx), 0) = (uint8_t)(0x2u);
L_23ED8: ;
    /* 23ED8: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23ED9: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23EDA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23EDB: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23EDC: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 23EDD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;      /* (21-dic) el x86 deja un valor en EAX que los llamadores leen */
}
