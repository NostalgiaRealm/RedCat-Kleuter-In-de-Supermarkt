
/* ==== FUN_00509c90 @ 00509c90 ==== 
 * signature: undefined __cdecl FUN_00509c90(int param_1, int * param_2)
 * body: 00509c90-00509cc7
 */

void __cdecl FUN_00509c90(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s_AlwaysCallRegister_0052c77c);
    *(byte **)(param_1 + 0x40) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x40));
  return;
}


