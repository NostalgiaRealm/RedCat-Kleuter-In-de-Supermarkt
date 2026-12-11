
/* ==== FUN_004859e2 @ 004859e2 ==== 
 * signature: undefined __stdcall FUN_004859e2(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4)
 * body: 004859e2-00485a2b
 */

void FUN_004859e2(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = 4;
  local_10 = param_3;
  iVar1 = FUN_004857fe(param_2,param_3);
  if (iVar1 == 0) {
    FUN_00484eb9(0x179,2,&local_1c,param_4,'\0');
  }
  return;
}


