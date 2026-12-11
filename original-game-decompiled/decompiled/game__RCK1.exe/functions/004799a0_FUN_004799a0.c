
/* ==== FUN_004799a0 @ 004799a0 ==== 
 * signature: undefined __stdcall FUN_004799a0(int * param_1, short param_2, short * param_3)
 * body: 004799a0-00479a0d
 */

void FUN_004799a0(int *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  short local_10 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    uVar1 = FUN_00483f83(2,8,(int *)local_10);
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_00479961(local_10[0],param_2,param_3);
      if (-1 < iVar2) {
        iVar2 = iVar2 * 8 + *param_1;
        local_c = *(int *)(iVar2 + 0x14);
        local_8 = *(undefined4 *)(iVar2 + 0x18);
        FUN_0048353d(&local_c);
        FUN_00483e1a(&local_c);
      }
    }
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


