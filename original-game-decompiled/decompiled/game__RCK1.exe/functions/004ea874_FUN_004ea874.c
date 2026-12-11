
/* ==== FUN_004ea874 @ 004ea874 ==== 
 * signature: undefined4 __stdcall FUN_004ea874(undefined4 param_1)
 * body: 004ea874-004ea890
 */

undefined4 FUN_004ea874(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004ea600(param_1);
  uVar2 = 0;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x2c);
  }
  return uVar2;
}


