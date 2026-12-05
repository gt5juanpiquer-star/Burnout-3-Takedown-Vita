/* 0x000134D0 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011F10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000134D0(uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(1120);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 52;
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
L_134D0: ;
    /* 134D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134D1: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 134D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134D6: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 134DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134DB: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 134DF: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 134E4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 134E8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 134EA: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 134EC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 134EF: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 134F2: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 134F5: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 134F8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 134FC: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 134FF: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 13501: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 13504: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 13507: mov dword ptr [edi + 0x24], edx */
    U32((edi + 0x24u), 0) = (uint32_t)(edx);
    /* 1350A: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1350D: mov dword ptr [edi + 0x28], ecx */
    U32((edi + 0x28u), 0) = (uint32_t)(ecx);
    /* 13510: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 13514: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* 13517: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 13519: mov dword ptr [edi + 0x40], edx */
    U32((edi + 0x40u), 0) = (uint32_t)(edx);
    /* 1351C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1351F: mov dword ptr [edi + 0x44], edx */
    U32((edi + 0x44u), 0) = (uint32_t)(edx);
    /* 13522: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 13525: mov dword ptr [edi + 0x48], ecx */
    U32((edi + 0x48u), 0) = (uint32_t)(ecx);
    /* 13528: mov dword ptr [edi + 0x58], eax */
    U32((edi + 0x58u), 0) = (uint32_t)(eax);
    /* 1352B: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1352D: mov dword ptr [edi + 0x60], edx */
    U32((edi + 0x60u), 0) = (uint32_t)(edx);
    /* 13530: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 13533: mov dword ptr [edi + 0x64], ecx */
    U32((edi + 0x64u), 0) = (uint32_t)(ecx);
    /* 13536: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 13539: mov dword ptr [edi + 0x68], edx */
    U32((edi + 0x68u), 0) = (uint32_t)(edx);
    /* 1353C: mov dword ptr [edi + 0x78], eax */
    U32((edi + 0x78u), 0) = (uint32_t)(eax);
    /* 1353F: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 13541: mov dword ptr [edi + 0x80], ecx */
    U32((edi + 0x80u), 0) = (uint32_t)(ecx);
    /* 13547: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1354A: mov dword ptr [edi + 0x84], edx */
    U32((edi + 0x84u), 0) = (uint32_t)(edx);
    /* 13550: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 13553: mov dword ptr [edi + 0x88], ecx */
    U32((edi + 0x88u), 0) = (uint32_t)(ecx);
    /* 13559: mov dword ptr [edi + 0x98], eax */
    U32((edi + 0x98u), 0) = (uint32_t)(eax);
    /* 1355F: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 13562: mov dword ptr [edi + 0xa0], edx */
    U32((edi + 0xA0u), 0) = (uint32_t)(edx);
    /* 13568: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 1356B: mov dword ptr [edi + 0xa4], ecx */
    U32((edi + 0xA4u), 0) = (uint32_t)(ecx);
    /* 13571: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 13574: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13575: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13576: mov dword ptr [edi + 0xa8], edx */
    U32((edi + 0xA8u), 0) = (uint32_t)(edx);
    /* 1357C: mov dword ptr [edi + 0xb8], eax */
    U32((edi + 0xB8u), 0) = (uint32_t)(eax);
    /* 13582: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13583: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
