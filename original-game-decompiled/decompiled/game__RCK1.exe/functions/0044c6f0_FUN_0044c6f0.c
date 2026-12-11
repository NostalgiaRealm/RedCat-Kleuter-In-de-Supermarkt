
/* ==== FUN_0044c6f0 @ 0044c6f0 ==== 
 * signature: undefined4 __stdcall FUN_0044c6f0(int param_1, undefined4 * param_2)
 * body: 0044c6f0-0044c773
 */

undefined4 FUN_0044c6f0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    local_8 = 0x80040001;
  }
  else {
    piVar1 = (int *)FUN_00465ea3(param_1);
    uVar2 = FUN_004cc575(piVar1,&local_14);
    FUN_004c8c08(*piVar1);
    FUN_004cc5aa(piVar1,&local_10,&local_c);
    param_2[2] = uVar2;
    param_2[3] = local_14;
    param_2[1] = local_10;
    *param_2 = 2;
    param_2[6] = param_1;
    param_2[4] = (uint)(local_c != 0);
    param_2[7] = param_1;
    param_2[5] = 8;
  }
  return local_8;
}


