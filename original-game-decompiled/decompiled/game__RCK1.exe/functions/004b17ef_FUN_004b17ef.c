
/* ==== FUN_004b17ef @ 004b17ef ==== 
 * signature: int __stdcall FUN_004b17ef(undefined4 param_1, int param_2, undefined1 * param_3)
 * body: 004b17ef-004b185e
 */

int FUN_004b17ef(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 == 0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    iVar1 = FUN_004b14fb((int *)&DAT_005250b0,&DAT_005250a0,param_1,(int *)0x0,&local_8,param_3);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0x14))(local_8,8,param_2,4,s_ImportPalette_Handle_0052b028);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_004b1844;
    }
    iVar2 = iVar1;
  }
LAB_004b1844:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


