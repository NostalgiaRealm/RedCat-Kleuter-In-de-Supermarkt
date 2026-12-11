
/* ==== FUN_004f5a1f @ 004f5a1f ==== 
 * signature: undefined1 __stdcall FUN_004f5a1f(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 004f5a1f-004f5a6a
 */

undefined1
FUN_004f5a1f(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 *param_5,int *param_6)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  
  *param_6 = 0;
  piVar3 = (int *)FUN_00417896(param_1);
  if (piVar3 == (int *)0x0) {
    uVar2 = 0;
  }
  else if ((int *)*piVar3 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)*piVar3 + 4);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_00491b79(puVar1,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return uVar2;
}


