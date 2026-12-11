
/* ==== FUN_004b6b5b @ 004b6b5b ==== 
 * signature: undefined4 __stdcall FUN_004b6b5b(undefined4 param_1)
 * body: 004b6b5b-004b6b80
 */

undefined4 FUN_004b6b5b(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0052b29c != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_0052b29c + 0xc))(DAT_0052b29c,param_1);
  }
  return uVar1;
}


