
/* ==== FUN_00465ead @ 00465ead ==== 
 * signature: undefined __stdcall FUN_00465ead(undefined2 param_1, short param_2, undefined4 * param_3)
 * body: 00465ead-00465f30
 */

void FUN_00465ead(undefined2 param_1,short param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  short sStack_6;
  
  uVar2 = FUN_00416bde(param_1,1);
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  while ((sStack_6 != 0 && (iVar3 = FUN_00417827(uVar2), iVar3 != 0))) {
    if ((*(int *)(iVar3 + 0x14) != 0) &&
       ((*(short *)(iVar3 + 0x1c) < 0 && (bVar1 = *(byte *)(iVar3 + 0x33), bVar1 < 9)))) {
      puVar4 = param_3;
      if ((int)param_2 != (uint)(ushort)bVar1) {
        puVar4 = FUN_004befbf((ushort)bVar1);
      }
      if (*(int **)(iVar3 + 0x18) != (int *)0x0) {
        *(undefined4 **)(**(int **)(iVar3 + 0x18) + 0x2a) = puVar4;
      }
    }
    uVar2 = FUN_00416bfd(uVar2,1);
    sStack_6 = (short)((uint)uVar2 >> 0x10);
  }
  return;
}


