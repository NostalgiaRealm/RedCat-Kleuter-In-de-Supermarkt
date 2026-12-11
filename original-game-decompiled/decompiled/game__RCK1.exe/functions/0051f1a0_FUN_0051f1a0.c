
/* ==== FUN_0051f1a0 @ 0051f1a0 ==== 
 * signature: undefined4 __stdcall FUN_0051f1a0(int param_1, ushort param_2)
 * body: 0051f1a0-0051f1fd
 */

undefined4 FUN_0051f1a0(int param_1,ushort param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)(short)(param_2 & *(short *)(param_1 + 0x97a) - 1U);
  iVar1 = *(int *)(iVar3 * 0xb2 + 0x980 + param_1);
  if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x28) & 4) != 0)) && (*(int *)(iVar1 + 0x2c) != 0)) {
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  piVar2 = *(int **)(DAT_00536d98 + iVar3 * 4);
  if (piVar2 != (int *)0x0) {
    for (iVar1 = *piVar2; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  return 0;
}


