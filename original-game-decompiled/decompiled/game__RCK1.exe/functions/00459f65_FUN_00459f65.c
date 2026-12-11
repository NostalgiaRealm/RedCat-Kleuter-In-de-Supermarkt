
/* ==== FUN_00459f65 @ 00459f65 ==== 
 * signature: undefined4 __stdcall FUN_00459f65(uint * param_1, int param_2, uint * param_3)
 * body: 00459f65-00459fa7
 */

undefined4 FUN_00459f65(uint *param_1,int param_2,uint *param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  uint uVar1;
  undefined2 extraout_var;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_005050ac(param_3);
    uVar1 = FUN_0050506e(param_3);
    FUN_00459b8c(param_1,param_2,(void *)*param_3,uVar1);
    FUN_005050d2(param_3);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,DAT_0052c568);
}


