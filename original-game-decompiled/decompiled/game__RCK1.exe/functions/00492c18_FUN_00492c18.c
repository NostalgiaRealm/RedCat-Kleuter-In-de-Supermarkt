
/* ==== FUN_00492c18 @ 00492c18 ==== 
 * signature: undefined __stdcall FUN_00492c18(uint * param_1, uint * param_2)
 * body: 00492c18-00492c88
 */

void FUN_00492c18(uint *param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar2 = (int *)FUN_00417896(*param_1);
  if (piVar2 != (int *)0x0) {
    bVar1 = FUN_00417985(*param_1,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar3 = FUN_0050506e(param_2);
      FUN_005050ac(param_2);
      FUN_00415867(piVar2,0,(void *)*param_2,iVar3 - 1);
      FUN_005050d2(param_2);
      FUN_004f5541(piVar2,*param_1);
      FUN_00417aea(*param_1,0x1009);
    }
  }
  return;
}


