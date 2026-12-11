
/* ==== FUN_004734fd @ 004734fd ==== 
 * signature: short __stdcall FUN_004734fd(int * param_1, undefined4 * param_2)
 * body: 004734fd-00473581
 */

short FUN_004734fd(int *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint local_8;
  
  sVar1 = FUN_00426fb9(*param_1,&local_8,4);
  if (sVar1 == 0) {
    local_8 = FUN_0050489d(local_8);
    uVar2 = FUN_0050471d(local_8,1);
    *param_2 = uVar2;
    sVar1 = DAT_0052c568;
    if (DAT_0052c568 == 0) {
      FUN_005050ac((uint *)*param_2);
      sVar1 = FUN_00426fb9(*param_1,*(void **)*param_2,local_8);
      FUN_005050d2((uint *)*param_2);
      if (sVar1 != 0) {
        FUN_0050472d((uint *)*param_2);
        *param_2 = 0;
      }
    }
  }
  return sVar1;
}


