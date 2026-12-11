
/* ==== FUN_005097e0 @ 005097e0 ==== 
 * signature: undefined __cdecl FUN_005097e0(int param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 005097e0-0050981a
 */

void __cdecl FUN_005097e0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s_FileName_0052c704);
    *(byte **)(param_1 + 0x24) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,9,param_3,param_4,*(undefined4 *)(param_1 + 0x24));
  return;
}


