
/* ==== FUN_004fd16c @ 004fd16c ==== 
 * signature: undefined4 __stdcall FUN_004fd16c(uint * param_1, short param_2, uint * param_3)
 * body: 004fd16c-004fd1ae
 */

undefined4 FUN_004fd16c(uint *param_1,short param_2,uint *param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  size_t sVar1;
  undefined2 extraout_var;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_005050ac(param_3);
    sVar1 = FUN_0050506e(param_3);
    FUN_004fcfa2(param_1,param_2,(void *)*param_3,sVar1);
    FUN_005050d2(param_3);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,DAT_0052c568);
}


