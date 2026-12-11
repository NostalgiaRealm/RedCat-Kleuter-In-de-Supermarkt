
/* ==== FUN_00507070 @ 00507070 ==== 
 * signature: undefined4 __cdecl FUN_00507070(int param_1, undefined4 * param_2)
 * body: 00507070-00507097
 */

uint __cdecl FUN_00507070(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return param_1 & 0xffffff00;
    }
    if ((puVar1 <= param_2) && (param_2 < (undefined4 *)(puVar1[1] + (int)puVar1))) break;
    puVar1 = (undefined4 *)*puVar1;
    param_1 = (int)param_2;
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


