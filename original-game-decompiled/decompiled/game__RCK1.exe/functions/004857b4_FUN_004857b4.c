
/* ==== FUN_004857b4 @ 004857b4 ==== 
 * signature: undefined4 __stdcall FUN_004857b4(undefined4 * param_1)
 * body: 004857b4-004857fd
 */

undefined4 FUN_004857b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  iVar1 = FUN_00484eb9(0x180,1,&local_14,&local_c,'\0');
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    FUN_0045672b(&local_c);
    uVar2 = local_8;
  }
  return uVar2;
}


