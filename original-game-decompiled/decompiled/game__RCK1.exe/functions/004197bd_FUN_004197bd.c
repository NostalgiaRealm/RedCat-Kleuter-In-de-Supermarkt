
/* ==== FUN_004197bd @ 004197bd ==== 
 * signature: undefined __stdcall FUN_004197bd(int * param_1)
 * body: 004197bd-00419800
 */

void FUN_004197bd(int *param_1)

{
  short sVar1;
  int local_8;
  
  sVar1 = DAT_0052f748;
  if ((uint *)*param_1 != (uint *)0x0) {
    local_8 = 0;
    sVar1 = FUN_004a772b((uint *)*param_1,1,&local_8,0);
    if (sVar1 == 0) {
      FUN_0050472d((uint *)*param_1);
      *param_1 = local_8;
      sVar1 = DAT_0052f748;
    }
  }
  DAT_0052f748 = sVar1;
  return;
}


