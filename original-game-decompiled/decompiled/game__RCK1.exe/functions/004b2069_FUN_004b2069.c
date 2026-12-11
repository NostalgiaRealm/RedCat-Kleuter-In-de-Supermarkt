
/* ==== FUN_004b2069 @ 004b2069 ==== 
 * signature: int __stdcall FUN_004b2069(int * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined1 * param_5)
 * body: 004b2069-004b20ea
 */

int FUN_004b2069(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_110 [264];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_004b1183(param_1,(int *)&local_8,(undefined4 *)0x0);
  if (iVar1 == 0) {
LAB_004b20b7:
    iVar1 = FUN_004b1a15((int)local_8,param_2,param_3,param_4,param_5);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_004b20d1;
  }
  else {
    FUN_004b9df2(s_kMoaCfFormat_AIFF_0052b18c,local_110,0x104);
    iVar1 = FUN_004b12be(param_1,(int)local_110,(int *)&local_8,(int *)0x0);
    if (iVar1 == 0) goto LAB_004b20b7;
  }
  iVar2 = iVar1;
LAB_004b20d1:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


