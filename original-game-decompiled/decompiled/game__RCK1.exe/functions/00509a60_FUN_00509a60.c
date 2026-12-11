
/* ==== FUN_00509a60 @ 00509a60 ==== 
 * signature: undefined __cdecl FUN_00509a60(int param_1, int * param_2)
 * body: 00509a60-00509a97
 */

void __cdecl FUN_00509a60(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_KeepInCache_0052c738);
    *(byte **)(param_1 + 0x34) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x34));
  return;
}


