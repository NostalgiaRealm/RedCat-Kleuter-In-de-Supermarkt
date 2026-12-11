
/* ==== FUN_0050a0e0 @ 0050a0e0 ==== 
 * signature: undefined __cdecl FUN_0050a0e0(int param_1, int * param_2)
 * body: 0050a0e0-0050a117
 */

void __cdecl FUN_0050a0e0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_SavedInstance_0052c7d8);
    *(byte **)(param_1 + 0x58) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,2,&stack0x0000000c,4,*(undefined4 *)(param_1 + 0x58));
  return;
}


