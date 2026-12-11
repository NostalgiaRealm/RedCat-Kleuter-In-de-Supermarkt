
/* ==== FUN_004295fd @ 004295fd ==== 
 * signature: bool __stdcall FUN_004295fd(short param_1)
 * body: 004295fd-00429644
 */

bool FUN_004295fd(short param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004a8bb7(0x40e);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)*piVar1 = 0;
    *(undefined4 *)(*piVar1 + 2) = 0;
    *(undefined2 *)(*piVar1 + 6) = 0x300;
    *(undefined2 *)(*piVar1 + 8) = 0x100;
  }
  *(int **)(*DAT_005287dc + (short)(param_1 + -1) * 4) = piVar1;
  return (bool)('\x01' - (piVar1 == (int *)0x0));
}


