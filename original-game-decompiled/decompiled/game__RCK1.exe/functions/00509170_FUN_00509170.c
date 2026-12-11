
/* ==== FUN_00509170 @ 00509170 ==== 
 * signature: undefined4 __cdecl FUN_00509170(int param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 00509170-0050922d
 */

undefined4 __cdecl FUN_00509170(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + ((uint)(*param_2 + *param_3) % 0x3fd) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + ((*param_3 + 0xaf107ce0U) % 0x3fd) * 4);
      while( true ) {
        if (puVar1 == (undefined4 *)0x0) {
          return 0;
        }
        iVar2 = FUN_00507030((int *)puVar1[1],(int *)&DAT_005246b0);
        if ((iVar2 != 0) && (iVar2 = FUN_00507030((int *)(puVar1[1] + 0x14),param_3), iVar2 != 0))
        break;
        puVar1 = (undefined4 *)*puVar1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = &DAT_005246b0;
      }
      return puVar1[2];
    }
    iVar2 = FUN_00507030((int *)puVar1[1],param_2);
    if ((iVar2 != 0) && (iVar2 = FUN_00507030((int *)(puVar1[1] + 0x14),param_3), iVar2 != 0))
    break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = puVar1[1];
  }
  return puVar1[2];
}


