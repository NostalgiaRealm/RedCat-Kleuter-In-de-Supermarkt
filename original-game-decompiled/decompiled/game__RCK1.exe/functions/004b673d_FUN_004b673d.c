
/* ==== FUN_004b673d @ 004b673d ==== 
 * signature: undefined4 __stdcall FUN_004b673d(int param_1, uint * param_2)
 * body: 004b673d-004b67dd
 */

undefined4 FUN_004b673d(int param_1,uint *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  uint uVar3;
  BOOL BVar4;
  uint local_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  bVar1 = FUN_004b6510();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_1 == 0x42) && (param_2 != (uint *)0x0)) && (0x27 < *param_2)) {
      param_2[2] = 0;
      param_2[1] = 0;
      uVar3 = GetSystemMetrics(0);
      param_2[3] = uVar3;
      uVar3 = GetSystemMetrics(1);
      param_2[4] = uVar3;
      BVar4 = SystemParametersInfoA(0x30,0,&local_14,0);
      if (BVar4 == 0) {
        local_14 = param_2[1];
        uStack_10 = param_2[2];
        uStack_c = param_2[3];
        uStack_8 = param_2[4];
      }
      param_2[5] = local_14;
      param_2[6] = uStack_10;
      param_2[7] = uStack_c;
      param_2[8] = uStack_8;
      param_2[9] = 1;
      if (0x47 < *param_2) {
        lstrcpyA((LPSTR)(param_2 + 10),s_____Display1_0052b288);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (*DAT_00536140)(param_1,param_2);
  }
  return uVar2;
}


