
/* ==== FUN_00504d1c @ 00504d1c ==== 
 * signature: undefined4 * __stdcall FUN_00504d1c(int * param_1, uint param_2)
 * body: 00504d1c-00504d84
 */

undefined4 * FUN_00504d1c(int *param_1,uint param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  FUN_00504d85(puVar3,param_2);
  uVar1 = FUN_004a9224();
  if ((short)uVar1 != 0) {
    sVar2 = FUN_00504d10(*param_1);
    puVar3 = (undefined4 *)FUN_00504cda(param_2);
    if ((puVar3 != (undefined4 *)0x0) && (uVar1 = FUN_004a9224(), (short)uVar1 == 0)) {
      if ((int)sVar2 <= (int)param_2) {
        param_2 = sVar2;
      }
      FID_conflict__memcpy((void *)*puVar3,*(void **)*param_1,param_2);
      FUN_00504cea((uint *)*param_1);
      *param_1 = (int)puVar3;
      return puVar3;
    }
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


