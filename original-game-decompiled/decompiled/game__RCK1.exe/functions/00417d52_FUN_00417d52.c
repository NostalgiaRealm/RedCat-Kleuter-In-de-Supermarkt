
/* ==== FUN_00417d52 @ 00417d52 ==== 
 * signature: short __stdcall FUN_00417d52(int * param_1, undefined4 * param_2)
 * body: 00417d52-00417d76
 */

short FUN_00417d52(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004b4a5d(param_1,0);
  *param_2 = uVar1;
  return -(ushort)(*(short *)((int)param_2 + 2) == 0);
}


