
/* ==== FUN_00509630 @ 00509630 ==== 
 * signature: undefined __cdecl FUN_00509630(int param_1, int * param_2, undefined1 * param_3, undefined4 param_4)
 * body: 00509630-0050966f
 */

void __cdecl FUN_00509630(int param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  *param_3 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s_DirSpec_0052c6e8);
    *(byte **)(param_1 + 0x1c) = pbVar1;
  }
  (**(code **)(*param_2 + 0x14))(param_2,8,param_3,param_4,*(undefined4 *)(param_1 + 0x1c));
  return;
}


