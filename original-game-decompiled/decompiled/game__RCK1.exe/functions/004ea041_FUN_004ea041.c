
/* ==== FUN_004ea041 @ 004ea041 ==== 
 * signature: undefined2 * __stdcall FUN_004ea041(ushort param_1)
 * body: 004ea041-004ea0ab
 */

undefined2 * FUN_004ea041(ushort param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 extraout_EAX;
  short sVar4;
  uint *puVar5;
  
  puVar2 = (undefined2 *)FUN_00504ffc(10,1);
  if (puVar2 != (undefined2 *)0x0) {
    sVar4 = 0;
    piVar1 = (int *)(puVar2 + 1);
    iVar3 = FUN_00504ffc(0x400,1);
    puVar5 = (uint *)(uint)param_1;
    *piVar1 = iVar3;
    do {
      puVar5 = FUN_004e1365(0x434d4150,(short)puVar5 * 0x100 + sVar4);
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(undefined4 *)(*piVar1 + iVar3 * 4) = extraout_EAX;
    } while (sVar4 < 0x100);
    if (*piVar1 != 0) {
      *(undefined4 *)(puVar2 + 3) = 0;
      *puVar2 = (short)puVar5;
      return puVar2;
    }
  }
  return (undefined2 *)0x0;
}


