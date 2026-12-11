
/* ==== FUN_00509f80 @ 00509f80 ==== 
 * signature: undefined __cdecl FUN_00509f80(int param_1, int * param_2)
 * body: 00509f80-00509fb7
 */

void __cdecl FUN_00509f80(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s_ClassID_0052c7c4);
    *(byte **)(param_1 + 0x50) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,7,&stack0x0000000c,0x10,*(undefined4 *)(param_1 + 0x50));
  return;
}


