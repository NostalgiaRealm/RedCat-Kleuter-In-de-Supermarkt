
/* ==== FUN_0049b30b @ 0049b30b ==== 
 * signature: undefined4 __stdcall FUN_0049b30b(undefined4 * param_1)
 * body: 0049b30b-0049b325
 */

undefined4 FUN_0049b30b(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004942b8(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT22((short)((uint)*piVar1 >> 0x10),*(undefined2 *)(*piVar1 + 0x3a));
  }
  return uVar2;
}


