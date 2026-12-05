// @difftest args=s0:ptr,s1:ptr ret=u32 calls=fn_001E2030:s0|fn_001F4F00:eax,s0,s1,s2,s3,s4,s5,s6|fn_0034D7B0:s0,s1:pop|fn_00354ED0:s0:pop virtuales=c1,c4 campos=D_00759590+0x759684:ptr,a1+0x0:ptr,a1+0x14:ptr globales=D_00759590:k00700000,D_00759664:k00704000 zonas=16 cases=1500 min=150 finitos=1
/* 0x001F3F70 — elevado automáticamente de 336 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_001E2030(uint32_t a_s0);
extern uint32_t fn_001F4F00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6);
extern void fn_00354ED0(uint32_t v);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001F3F70(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1F3F70: ;
    /* 1F3F70: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 1F3F74: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 1F3F78: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1F3F7B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3F7C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3F7D: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3F7E: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3F7F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1F3F81: mov eax, dword ptr [0x759664] */
    eax = U32(0x00759664u, 0);
    /* 1F3F86: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1F3F89: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3F8E: mov esi, dword ptr [edi + 0x34] */
    esi = U32((edi + 0x34u), 0);
    /* 1F3F91: lea ebx, [edi + 0x34] */
    ebx = (edi + 0x34u);
    /* 1F3F94: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1F3F98: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F3F9C: jne 0x1f4057 */
    if (CC_NE(fl)) goto L_1F4057;
    /* 1F3FA2: cmp word ptr [edi + 0x82], 0 */
    (void)lf_sub(&fl, U16((edi + 0x82u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1F3FAA: jbe 0x1f40a9 */
    if (CC_BE(fl)) goto L_1F40A9;
    /* 1F3FB0: mov ebp, dword ptr [edi + 0x78] */
    ebp = U32((edi + 0x78u), 0);
    /* 1F3FB3: cmp word ptr [ebp + 4], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1F3FB8: jle 0x1f40a9 */
    if (CC_LE(fl)) goto L_1F40A9;
    /* 1F3FBE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3FC0: je 0x1f3fd5 */
    if (CC_E(fl)) goto L_1F3FD5;
    /* 1F3FC2: mov cx, word ptr [esi + 0x1c] */
    SET_LO16(ecx, U16((esi + 0x1Cu), 0));
    /* 1F3FC6: cmp cx, word ptr [ebp + 6] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0x6u), 0), 0xFFFFu, 0x8000u);
    /* 1F3FCA: je 0x1f4006 */
    if (CC_E(fl)) goto L_1F4006;
    /* 1F3FCC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FCD: call 0x1e2030 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001E2030)(U32(esp, 0));
    /* 1F3FD2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F3FD5: ;
    /* 1F3FD5: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 1F3FD9: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 1F3FDD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1F3FDF: shr eax, 0x19 */
    eax = lf_shr(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3FE2: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3FE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FE6: movzx eax, word ptr [edi + 0x82] */
    eax = U16((edi + 0x82u), 0);
    /* 1F3FED: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FEF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FF1: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F3FF3: call 0x1f4f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001F4F00)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24));
    /* 1F3FF8: mov esi, eax */
    esi = eax;
    /* 1F3FFA: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3FFD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3FFF: jne 0x1f4057 */
    if (CC_NE(fl)) goto L_1F4057;
    /* 1F4001: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F4002: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4003: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F4004: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F4005: ret  */
    goto Lret;
L_1F4006: ;
    /* 1F4006: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F4008: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F400A: je 0x1f4057 */
    if (CC_E(fl)) goto L_1F4057;
    /* 1F400C: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1F400F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1F4011: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F4013: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1F4016: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F4019: mov edx, dword ptr [0x759590] */
    edx = U32(0x00759590u, 0);
    /* 1F401F: mov eax, dword ptr [edx + 0x759684] */
    eax = U32((edx + 0x759684u), 0);
    /* 1F4025: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F4027: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1F4029: mov edx, dword ptr [0x759590] */
    edx = U32(0x00759590u, 0);
    /* 1F402F: mov eax, dword ptr [edx + 0x759684] */
    eax = U32((edx + 0x759684u), 0);
    /* 1F4035: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1F4038: mov ecx, dword ptr [0x759590] */
    ecx = U32(0x00759590u, 0);
    /* 1F403E: mov edx, dword ptr [ecx + 0x759684] */
    edx = U32((ecx + 0x759684u), 0);
    /* 1F4044: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1F4046: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1F4049: mov ecx, dword ptr [0x759590] */
    ecx = U32(0x00759590u, 0);
    /* 1F404F: mov edx, dword ptr [ecx + 0x759684] */
    edx = U32((ecx + 0x759684u), 0);
    /* 1F4055: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
L_1F4057: ;
    /* 1F4057: mov ebx, dword ptr [esp + 0x18] */
    ebx = U32((esp + 0x18u), 0);
    /* 1F405B: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1F405E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4060: je 0x1f4068 */
    if (CC_E(fl)) goto L_1F4068;
    /* 1F4062: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F4063: call eax */
    xb_pila_sp = esp - 16;
    XFN(lfn1, eax)(U32(esp, 0));
    /* 1F4065: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F4068: ;
    /* 1F4068: push 0x36dd78 */
    esp -= 4;
    U32(esp, 0) = 0x36DD78u;
    /* 1F406D: push 6 */
    esp -= 4;
    U32(esp, 0) = 0x6u;
    /* 1F406F: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0034D7B0)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1F4074: mov eax, dword ptr [0x75da98] */
    eax = U32(0x0075DA98u, 0);
    /* 1F4079: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F407B: je 0x1f408e */
    if (CC_E(fl)) goto L_1F408E;
    /* 1F407D: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1F407F: mov dword ptr [0x75da98], 0 */
    U32(0x0075DA98u, 0) = (uint32_t)(0x0u);
    /* 1F4089: call 0x354ed0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00354ED0)(U32(esp, 0));
    esp += 4;
L_1F408E: ;
    /* 1F408E: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1F4091: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4093: je 0x1f40a9 */
    if (CC_E(fl)) goto L_1F40A9;
    /* 1F4095: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 1F4099: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F409A: push 0xff */
    esp -= 4;
    U32(esp, 0) = 0xFFu;
    /* 1F409F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F40A0: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F40A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F40A4: call eax */
    xb_pila_sp = esp - 16;
    XFN(lfn4, eax)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 1F40A6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1F40A9: ;
    /* 1F40A9: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F40AA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F40AB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F40AC: mov eax, 1 */
    eax = 0x1u;
    /* 1F40B1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F40B2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
