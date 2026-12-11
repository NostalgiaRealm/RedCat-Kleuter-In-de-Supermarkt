
/* ==== FUN_00509d30 @ 00509d30 ==== 
 * signature: undefined __cdecl FUN_00509d30(int param_1, int * param_2)
 * body: 00509d30-00509d67
 */

void __cdecl FUN_00509d30(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_XtraRef_0052c790);
    *(byte **)(param_1 + 0x44) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,2,&stack0x0000000c,4,*(undefined4 *)(param_1 + 0x44));
  return;
}


