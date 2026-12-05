// @difftest args=ecx:ptr,s0:u32,s1:ptr,s2:ptr,s3:u32 ret=u32 calls=fn_00023DF0::u8|fn_000275E0:ecx,ebx,s0,s1,s2,s3:pop:u8 virtuales=t2 campos=a0+0x0:vobj zonas=16 cases=1500 min=150 finitos=1
/* 0x00025E60 — elevado automáticamente de 318 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_000275E0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00023DF0(uint32_t);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00025E60(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_25E60: ;
    /* 25E60: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 25E64: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E65: mov ebx, dword ptr [esp + 8] */
    ebx = U32((esp + 0x8u), 0);
    /* 25E69: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E6A: mov ebp, dword ptr [esp + 0x10] */
    ebp = U32((esp + 0x10u), 0);
    /* 25E6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E70: mov edi, dword ptr [esp + 0x1c] */
    edi = U32((esp + 0x1Cu), 0);
    /* 25E74: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E75: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E76: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25E78: mov esi, ecx */
    esi = ecx;
    /* 25E7A: call 0x275e0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000275E0)(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), 0, 0);   /* (20-nov) ecx = objeto + 4 empujados (ebx no es oculto) */
    esp += 16;
    /* 25E7F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25E81: mov byte ptr [esp + 0x20], al */
    U8((esp + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 25E85: je 0x25eee */
    if (CC_E(fl)) goto L_25EEE;
    /* 25E87: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25E88: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 25E8B: ja 0x25eee */
    if (CC_A(fl)) goto L_25EEE;
    /* 25E8D: jmp dword ptr [ebx*4 + 0x25efc] */
    switch (ebx) {
    case 0: goto L_25E94;
    case 1: goto L_25E98;
    case 2: goto L_25E9C;
    case 3: goto L_25EA0;
    case 4: goto L_25EC5;
    case 5: goto L_25EC9;
    default: goto Lret;
    }
L_25E94: ;
    /* 25E94: push 5 */
    esp -= 4;
    U32(esp, 0) = 0x5u;
    /* 25E96: jmp 0x25ea2 */
    goto L_25EA2;
L_25E98: ;
    /* 25E98: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 25E9A: jmp 0x25ea2 */
    goto L_25EA2;
L_25E9C: ;
    /* 25E9C: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 25E9E: jmp 0x25ea2 */
    goto L_25EA2;
L_25EA0: ;
    /* 25EA0: push 3 */
    esp -= 4;
    U32(esp, 0) = 0x3u;
L_25EA2: ;
    /* 25EA2: mov eax, dword ptr [ebp + 0x13f4] */
    eax = U32((ebp + 0x13F4u), 0);
    /* 25EA8: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 25EAE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 25EB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25EB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25EB2: mov ecx, esi */
    ecx = esi;
    /* 25EB4: call dword ptr [edx + 0x100] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0x100u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 25EBA: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, U8((esp + 0x20u), 0));
    /* 25EBE: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25EBF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25EC0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 25EC1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25EC2: ret 0x10 */
    goto Lret;
L_25EC5: ;
    /* 25EC5: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 25EC7: jmp 0x25ecb */
    goto L_25ECB;
L_25EC9: ;
    /* 25EC9: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
L_25ECB: ;
    /* 25ECB: mov eax, dword ptr [ebp + 0x13f4] */
    eax = U32((ebp + 0x13F4u), 0);
    /* 25ED1: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 25ED7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 25ED9: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25EDA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25EDB: mov ecx, esi */
    ecx = esi;
    /* 25EDD: call dword ptr [edx + 0x100] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((edx + 0x100u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 25EE3: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 25EE9: call 0x23df0 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t))fn_00023DF0)(eax);   /* (20-nov) objeto en EAX */
L_25EEE: ;
    /* 25EEE: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, U8((esp + 0x20u), 0));
    /* 25EF2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25EF3: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25EF4: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 25EF5: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25EF6: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
