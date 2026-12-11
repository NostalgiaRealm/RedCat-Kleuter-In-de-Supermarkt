
/* ==== FUN_0050d5b0 @ 0050d5b0 ==== 
 * signature: undefined4 * __fastcall FUN_0050d5b0(int param_1, ushort param_2, short param_3)
 * body: 0050d5b0-0050d5fb
 */

undefined4 * __fastcall FUN_0050d5b0(int param_1,ushort param_2,short param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 in_EAX;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x10) = puVar2;
  uVar3 = param_3 + ((short)param_1 - (short)puVar2);
  puVar4 = (undefined4 *)CONCAT22((short)((uint)in_EAX >> 0x10),uVar3 / param_2);
  iVar1 = ((uint)uVar3 - (uint)uVar3 % (uint)param_2) + (int)puVar2;
  *(int *)(param_1 + 0x14) = iVar1;
  while (puVar2 < (undefined4 *)(iVar1 - (uint)param_2)) {
    puVar4 = (undefined4 *)((uint)param_2 + (int)puVar2);
    *puVar2 = puVar4;
    puVar2 = puVar4;
  }
  *puVar2 = 0;
  return puVar4;
}


