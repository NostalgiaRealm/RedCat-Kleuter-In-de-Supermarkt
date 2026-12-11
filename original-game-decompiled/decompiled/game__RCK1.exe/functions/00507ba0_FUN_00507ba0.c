
/* ==== FUN_00507ba0 @ 00507ba0 ==== 
 * signature: int __stdcall FUN_00507ba0(int param_1, char * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 00507ba0-00507bea
 */

int FUN_00507ba0(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x36) == '\0') {
    return -0x7ffbffec;
  }
  local_c = param_1;
  local_8 = param_4;
  local_4 = param_5;
  iVar1 = FUN_00508b30(param_2,param_3,FUN_00507b30,&local_c);
  return iVar1;
}


