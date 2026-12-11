
/* ==== FUN_1000af60 @ 1000af60 ==== 
 * signature: undefined4 __stdcall FUN_1000af60(void)
 * body: 1000af60-1000b04e
 */

undefined4 FUN_1000af60(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_1001421c == 0) {
    PTR_DAT_10013ac0 = *(undefined **)PTR_PTR_10013af0;
    PTR_DAT_10013ac4 = *(undefined **)(PTR_PTR_10013af0 + 4);
    PTR_DAT_10013ac8 = *(undefined **)(PTR_PTR_10013af0 + 8);
    PTR_PTR_10013af0 = (undefined *)&PTR_DAT_10013ac0;
    FUN_1000b1a0((int)DAT_10014278);
    FUN_10004eb0((undefined *)DAT_10014278);
    DAT_10014278 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_10008b30(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000b050((int)piVar1);
  if (uVar2 != 0) {
    FUN_1000b1a0((int)piVar1);
    FUN_10004eb0((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_10013af0;
  piVar1[1] = *(int *)(PTR_PTR_10013af0 + 4);
  piVar1[2] = *(int *)(PTR_PTR_10013af0 + 8);
  PTR_PTR_10013af0 = (undefined *)piVar1;
  FUN_1000b1a0((int)DAT_10014278);
  FUN_10004eb0((undefined *)DAT_10014278);
  DAT_10014278 = piVar1;
  return 0;
}


