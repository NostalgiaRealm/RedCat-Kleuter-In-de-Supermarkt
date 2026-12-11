
/* ==== FUN_00480be9 @ 00480be9 ==== 
 * signature: bool __stdcall FUN_00480be9(undefined4 param_1)
 * body: 00480be9-00480c30
 */

bool FUN_00480be9(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  if (((0 < (short)DAT_00535d0a) &&
      (piVar4 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02), *piVar4 == 6)) &&
     (puVar1 = (undefined4 *)piVar4[1], cVar2 = (**(code **)(*(int *)*puVar1 + 4))(puVar1,param_1),
     cVar2 != '\0')) {
    return true;
  }
  bVar3 = FUN_00480d3e((ushort)param_1);
  return bVar3;
}


