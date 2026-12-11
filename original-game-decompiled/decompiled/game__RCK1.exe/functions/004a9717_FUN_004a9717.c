
/* ==== FUN_004a9717 @ 004a9717 ==== 
 * signature: undefined4 __stdcall FUN_004a9717(int param_1, undefined1 param_2, undefined1 param_3, undefined4 * param_4)
 * body: 004a9717-004a976f
 */

undefined4 FUN_004a9717(int param_1,undefined1 param_2,undefined1 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  piVar1 = (int *)FUN_004b6b5b(0x1e);
  if (piVar1 == (int *)0x0) {
    *param_4 = 0;
    uVar2 = 0x80040002;
  }
  else {
    puVar3 = FUN_004a967b();
    *piVar1 = (int)puVar3;
    piVar1[2] = param_1;
    piVar1[3] = 0;
    *(undefined1 *)(piVar1 + 4) = param_2;
    *(undefined1 *)((int)piVar1 + 0x11) = param_3;
    *(undefined4 *)((int)piVar1 + 0x12) = 0xffffffff;
    *(undefined4 *)((int)piVar1 + 0x1a) = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
    *param_4 = piVar1;
    uVar2 = 0;
  }
  return uVar2;
}


