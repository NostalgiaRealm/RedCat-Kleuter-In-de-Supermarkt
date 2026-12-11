
/* ==== FUN_00504e95 @ 00504e95 ==== 
 * signature: short __stdcall FUN_00504e95(int * param_1)
 * body: 00504e95-00504ee3
 */

short FUN_00504e95(int *param_1)

{
  uint _Size;
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  _Size = FUN_00504d10(*param_1);
  uVar1 = FUN_004a9224();
  sVar2 = (short)uVar1;
  if (sVar2 == 0) {
    puVar3 = (undefined4 *)FUN_00504cda(_Size);
    uVar1 = FUN_004a9224();
    sVar2 = (short)uVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FID_conflict__memcpy((void *)*puVar3,*(void **)*param_1,_Size);
    }
  }
  *param_1 = (int)puVar3;
  return sVar2;
}


