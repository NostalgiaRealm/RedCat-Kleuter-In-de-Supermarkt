
/* ==== FUN_10018de1 @ 10018de1 ==== 
 * signature: undefined __fastcall FUN_10018de1(char param_1, uint param_2)
 * body: 10018de1-10018de3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10018de1(char param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined3 uVar5;
  uint *puVar4;
  int unaff_EBX;
  int *piVar3;
  
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = (char)in_EAX + -0x72;
  piVar3 = (int *)CONCAT31(uVar5,cVar2);
  *piVar3 = *piVar3 + param_2;
  puVar4 = (uint *)(CONCAT31(uVar5,cVar2) | 0x8e);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  cVar2 = (char)puVar4 + -0x72 + CARRY4(uVar1,param_2);
  puVar4 = (uint *)CONCAT31(uVar5,cVar2);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  cVar2 = (cVar2 + 'r') - CARRY4(uVar1,param_2);
  piVar3 = (int *)CONCAT31(uVar5,cVar2);
  *piVar3 = *piVar3 + param_2;
  piVar3 = (int *)(CONCAT31(uVar5,cVar2) & 0xffffff8e);
  *piVar3 = *piVar3 + param_2;
  uVar5 = (undefined3)((uint)piVar3 >> 8);
  cVar2 = (char)piVar3 + 'r';
  piVar3 = (int *)CONCAT31(uVar5,cVar2);
  *piVar3 = *piVar3 + param_2;
  puVar4 = (uint *)(CONCAT31(uVar5,cVar2) ^ 0x8e);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  *(char *)(unaff_EBX + -0x76e371bc) =
       *(char *)(unaff_EBX + -0x76e371bc) + param_1 + CARRY4(uVar1,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


