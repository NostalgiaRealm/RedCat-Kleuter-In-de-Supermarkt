
/* ==== FUN_004781e6 @ 004781e6 ==== 
 * signature: undefined __stdcall FUN_004781e6(int * param_1, undefined4 * param_2)
 * body: 004781e6-00478231
 */

void FUN_004781e6(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  uVar2 = FUN_00483f83(2,4,&local_8);
  if ((char)uVar2 != '\0') {
    if ((0 < local_8) && (local_8 <= *(int *)(*param_1 + 8))) {
      iVar1 = *param_1 + local_8 * 8;
      uVar2 = *(undefined4 *)(iVar1 + 0x10);
      *param_2 = *(undefined4 *)(iVar1 + 0xc);
      param_2[1] = uVar2;
      return;
    }
    FUN_004825fe(0x3c);
  }
  return;
}


