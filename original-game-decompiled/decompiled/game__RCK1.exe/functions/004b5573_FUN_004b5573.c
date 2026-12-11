
/* ==== FUN_004b5573 @ 004b5573 ==== 
 * signature: undefined4 __stdcall FUN_004b5573(int param_1)
 * body: 004b5573-004b559f
 */

undefined4 FUN_004b5573(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x102c);
  uVar1 = FUN_004ba559((int *)*piVar2);
  if (((char)uVar1 == '\0') || (uVar1 = 1, *(short *)(*piVar2 + 8) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


