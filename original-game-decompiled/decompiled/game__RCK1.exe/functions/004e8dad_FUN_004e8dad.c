
/* ==== FUN_004e8dad @ 004e8dad ==== 
 * signature: undefined4 __stdcall FUN_004e8dad(int * param_1, int param_2)
 * body: 004e8dad-004e8dce
 */

undefined4 FUN_004e8dad(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0045a023(param_1,param_2);
    uVar2 = *puVar1;
  }
  return uVar2;
}


