
/* ==== FUN_005097a0 @ 005097a0 ==== 
 * signature: undefined __cdecl FUN_005097a0(int param_1, int * param_2, undefined1 * param_3, undefined4 param_4)
 * body: 005097a0-005097df
 */

void __cdecl FUN_005097a0(int param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  *param_3 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s_FileName_0052c704);
    *(byte **)(param_1 + 0x24) = pbVar1;
  }
  (**(code **)(*param_2 + 0x14))(param_2,9,param_3,param_4,*(undefined4 *)(param_1 + 0x24));
  return;
}


