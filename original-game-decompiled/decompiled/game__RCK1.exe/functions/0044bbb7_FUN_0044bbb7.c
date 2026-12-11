
/* ==== FUN_0044bbb7 @ 0044bbb7 ==== 
 * signature: int __stdcall FUN_0044bbb7(byte * param_1, undefined4 * param_2)
 * body: 0044bbb7-0044bbea
 */

int FUN_0044bbb7(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_8;
  
  iVar1 = FUN_0044ba09(param_1,&local_8);
  if (iVar1 == 0) {
    FUN_00456b50(local_8,param_2);
  }
  else {
    FUN_00456745(param_2);
  }
  return iVar1;
}


