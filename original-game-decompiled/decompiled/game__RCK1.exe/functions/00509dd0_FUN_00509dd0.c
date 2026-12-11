
/* ==== FUN_00509dd0 @ 00509dd0 ==== 
 * signature: undefined __cdecl FUN_00509dd0(int param_1, int * param_2)
 * body: 00509dd0-00509e07
 */

void __cdecl FUN_00509dd0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_NeedsRegistration_0052c79c);
    *(byte **)(param_1 + 0x48) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x48));
  return;
}


