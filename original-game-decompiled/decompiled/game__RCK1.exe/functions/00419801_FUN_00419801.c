
/* ==== FUN_00419801 @ 00419801 ==== 
 * signature: undefined __stdcall FUN_00419801(int * param_1)
 * body: 00419801-0041986e
 */

void FUN_00419801(int *param_1)

{
  undefined4 uVar1;
  short sVar2;
  uint *local_8;
  
  sVar2 = DAT_0052f748;
  if (*(int *)(*param_1 + 0x14) != 0) {
    local_8 = (uint *)0x0;
    sVar2 = FUN_004a772b(*(uint **)(*param_1 + 0x14),0,(int *)&local_8,1);
    if (sVar2 == 0) {
      uVar1 = *(undefined4 *)(*param_1 + 0x14);
      *(undefined4 *)(*param_1 + 0x14) = local_8;
      FUN_004184e7(param_1,*(int **)((int)param_1 + 10),*(uint **)(*param_1 + 0x14),'\0',2);
      FUN_0050472d(local_8);
      *(undefined4 *)(*param_1 + 0x14) = uVar1;
      return;
    }
  }
  DAT_0052f748 = sVar2;
  FUN_0041915d(param_1);
  return;
}


