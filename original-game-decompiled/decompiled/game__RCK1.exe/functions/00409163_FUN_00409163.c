
/* ==== FUN_00409163 @ 00409163 ==== 
 * signature: undefined __stdcall FUN_00409163(int * param_1)
 * body: 00409163-004091e2
 */

void FUN_00409163(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int local_40 [12];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (*(int *)param_1[8] == 0) {
    param_1[7] = 1;
  }
  else {
    FUN_0040873f(param_1,local_40);
    psVar1 = (short *)param_1[1];
    sVar2 = DAT_0052e70a;
    sVar3 = DAT_0052e70c;
    if (psVar1 != (short *)0x0) {
      sVar2 = *psVar1;
      sVar3 = psVar1[1];
    }
    local_c = (int)sVar3;
    local_10 = (int)sVar2;
    iVar4 = FUN_0044d866(*(int **)param_1[8],local_40,&local_10,&local_8);
    if (iVar4 == 0) {
      param_1[7] = (uint)(local_8 != 0);
    }
  }
  return;
}


