
/* ==== FUN_10018e4e @ 10018e4e ==== 
 * signature: undefined __fastcall FUN_10018e4e(undefined4 param_1, uint param_2)
 * body: 10018e4e-10018e4f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10018e4e(undefined4 param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined3 uVar5;
  int *piVar4;
  int *in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  undefined2 in_CS;
  char in_CF;
  
  *(char *)((int)in_EAX + -0x72) =
       *(char *)((int)in_EAX + -0x72) + (char)((uint)param_1 >> 8) + in_CF;
  *in_EAX = *in_EAX + param_2;
  if (-1 < *in_EAX) {
    *in_EAX = *in_EAX + param_2;
    *(undefined2 *)(unaff_ESI + 0x458b1001) = in_CS;
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)unaff_EBX;
    return;
  }
  puVar3 = (uint *)((uint)in_EAX | 0x8e);
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = (char)puVar3 + -0x72 + CARRY4(uVar1,param_2);
  puVar3 = (uint *)CONCAT31(uVar5,cVar2);
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  cVar2 = (cVar2 + 'r') - CARRY4(uVar1,param_2);
  piVar4 = (int *)CONCAT31(uVar5,cVar2);
  *piVar4 = *piVar4 + param_2;
  piVar4 = (int *)(CONCAT31(uVar5,cVar2) & 0xffffff8e);
  *piVar4 = *piVar4 + param_2;
  uVar5 = (undefined3)((uint)piVar4 >> 8);
  cVar2 = (char)piVar4 + 'r';
  piVar4 = (int *)CONCAT31(uVar5,cVar2);
  *piVar4 = *piVar4 + param_2;
  puVar3 = (uint *)(CONCAT31(uVar5,cVar2) ^ 0x8e);
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  *(char *)(unaff_EBX + -0x76e371bc) =
       *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1 + CARRY4(uVar1,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


