
/* ==== FUN_00509bf0 @ 00509bf0 ==== 
 * signature: undefined __cdecl FUN_00509bf0(int param_1, int * param_2)
 * body: 00509bf0-00509c27
 */

void __cdecl FUN_00509bf0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_CalledRegisterOnceThisRun_0052c75c)
    ;
    *(byte **)(param_1 + 0x3c) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x3c));
  return;
}


