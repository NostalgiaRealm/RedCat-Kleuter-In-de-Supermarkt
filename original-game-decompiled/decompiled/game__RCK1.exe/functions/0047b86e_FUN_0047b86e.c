
/* ==== FUN_0047b86e @ 0047b86e ==== 
 * signature: undefined __stdcall FUN_0047b86e(int * param_1, undefined4 * param_2)
 * body: 0047b86e-0047b8bd
 */

void FUN_0047b86e(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = FUN_00483f83(2,4,&local_8);
  if ((char)uVar1 != '\0') {
    if ((0 < local_8) && (local_8 <= *(int *)(*param_1 + 8))) {
      iVar2 = local_8 * 0x10 + *param_1;
      uVar1 = *(undefined4 *)(iVar2 + 8);
      *param_2 = *(undefined4 *)(iVar2 + 4);
      param_2[1] = uVar1;
      return;
    }
    FUN_004825fe(0x3c);
  }
  return;
}


