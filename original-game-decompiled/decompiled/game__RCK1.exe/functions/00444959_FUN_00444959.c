
/* ==== FUN_00444959 @ 00444959 ==== 
 * signature: undefined4 __stdcall FUN_00444959(int * param_1)
 * body: 00444959-00444979
 */

uint FUN_00444959(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(*param_1 + 0x36) != 0) {
    iVar1 = FUN_005058c3();
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
    if (iVar1 != 0) {
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


