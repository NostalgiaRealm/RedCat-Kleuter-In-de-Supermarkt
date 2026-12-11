
/* ==== FUN_00504b9c @ 00504b9c ==== 
 * signature: undefined4 __stdcall FUN_00504b9c(undefined4 * param_1, uint param_2)
 * body: 00504b9c-00504be4
 */

undefined4 FUN_00504b9c(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = FUN_004a8dd7((int)param_1);
    bVar1 = FUN_004a922d((int)param_1);
    FUN_005047a9((void *)*param_1,&local_8,uVar2,param_2);
    FUN_004a9259((int)param_1,bVar1);
  }
  return local_8;
}


