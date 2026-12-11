
/* ==== FUN_004f59c3 @ 004f59c3 ==== 
 * signature: undefined1 __stdcall FUN_004f59c3(undefined4 param_1, short param_2, undefined2 param_3)
 * body: 004f59c3-004f5a1e
 */

undefined1 FUN_004f59c3(undefined4 param_1,short param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  uVar1 = *(undefined2 *)(DAT_0052e5d8 + 0x9c0);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = param_3;
  piVar2 = (int *)FUN_00417896(param_1);
  if (((piVar2 != (int *)0x0) && ((int *)*piVar2 != (int *)0x0)) &&
     (piVar2 = *(int **)(*(int *)*piVar2 + 4), piVar2 != (int *)0x0)) {
    uVar3 = FUN_00491af9(DAT_0052f74a,piVar2,param_2);
    uVar4 = (undefined1)uVar3;
  }
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = uVar1;
  return uVar4;
}


