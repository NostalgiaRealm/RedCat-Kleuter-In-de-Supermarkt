
/* ==== FUN_004926e5 @ 004926e5 ==== 
 * signature: uint __stdcall FUN_004926e5(uint * param_1)
 * body: 004926e5-0049272d
 */

uint FUN_004926e5(uint *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined2 extraout_var_00;
  
  cVar1 = FUN_0049266d(param_1);
  uVar3 = CONCAT22(extraout_var,0xffff);
  if (cVar1 != '\0') {
    FUN_00417faa(*param_1,0xf);
    uVar2 = FUN_0043598a(1);
    uVar3 = FUN_00414997((uint *)*param_1);
    FUN_0043598a(uVar2);
    FUN_004925db(*param_1,4);
    uVar3 = CONCAT22(extraout_var_00,(short)uVar3);
  }
  return uVar3;
}


