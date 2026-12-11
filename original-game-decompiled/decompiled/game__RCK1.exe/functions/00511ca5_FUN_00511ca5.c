
/* ==== FUN_00511ca5 @ 00511ca5 ==== 
 * signature: undefined __fastcall FUN_00511ca5(uint * param_1, undefined4 param_2)
 * body: 00511ca5-00511ca7
 */

void __fastcall FUN_00511ca5(uint *param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar4;
  code *pcVar5;
  undefined4 in_EAX;
  int *piVar6;
  uint uVar7;
  int unaff_EBX;
  uint *puStack_8;
  uint *puStack_4;
  uint uVar3;
  
  uVar7 = CONCAT31((int3)((uint)param_2 >> 8),0x19);
  puStack_4 = param_1;
  pcVar1 = (char *)((int)param_1 + unaff_EBX + 0x19c60051);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  puStack_8 = param_1;
  piVar6 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + 0x19);
  uVar4 = (uint)(0xe6 < (byte)in_EAX);
  uVar2 = *param_1;
  uVar3 = *param_1;
  *param_1 = (uVar3 - uVar7) - uVar4;
  *piVar6 = (*piVar6 - uVar7) - (uint)(uVar2 < uVar7 || uVar3 - uVar7 < uVar4);
  *(char *)((int)&puStack_8 + (int)param_1) =
       *(char *)((int)&puStack_8 + (int)param_1) + (char)param_1;
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


