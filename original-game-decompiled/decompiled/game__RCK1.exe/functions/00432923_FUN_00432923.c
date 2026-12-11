
/* ==== FUN_00432923 @ 00432923 ==== 
 * signature: undefined2 __stdcall FUN_00432923(undefined4 param_1)
 * body: 00432923-0043294d
 */

undefined2 FUN_00432923(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  if ((param_1._2_2_ != 0) &&
     (iVar1 = (short)param_1 * 0x18 + -4 + *(int *)*DAT_0052e5d8, iVar1 != 0)) {
    uVar2 = *(undefined2 *)(iVar1 + 0xc);
  }
  return uVar2;
}


