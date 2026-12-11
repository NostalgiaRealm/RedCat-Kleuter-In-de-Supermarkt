
/* ==== FUN_00418005 @ 00418005 ==== 
 * signature: undefined __stdcall FUN_00418005(undefined1 param_1, uint param_2, undefined2 param_3, undefined4 param_4, uint * param_5, undefined4 param_6)
 * body: 00418005-0041806a
 */

void FUN_00418005(undefined1 param_1,uint param_2,undefined2 param_3,undefined4 param_4,
                 uint *param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_00416373(param_2);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00417827(param_2);
    *(undefined1 *)(iVar2 + 0xe) = param_1;
    FUN_00417f0d(param_2,param_3,param_4,param_6);
    piVar3 = (int *)FUN_00417827(param_2);
    if (*(char *)((int)piVar3 + 0xe) != '\0') {
      FUN_00417aea(param_2,4);
      if (param_5 != (uint *)0x0) {
        FUN_00415899(piVar3,1,param_5);
        FUN_0050472d(param_5);
      }
    }
  }
  return;
}


