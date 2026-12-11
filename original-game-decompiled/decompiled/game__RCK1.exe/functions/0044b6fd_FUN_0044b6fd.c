
/* ==== FUN_0044b6fd @ 0044b6fd ==== 
 * signature: int __stdcall FUN_0044b6fd(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044b6fd-0044b759
 */

int FUN_0044b6fd(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_48 [56];
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_48);
  if (iVar1 == 0) {
    local_10 = param_2;
    local_c = param_3;
    iVar1 = FUN_00417f0d(*(undefined4 *)(*(int *)(param_1 + 2) * 0x14 + 0x558a + DAT_0052f752),0x2d,
                         &local_10,0);
    FUN_0044b90a((int)local_48);
  }
  return iVar1;
}


