
/* ==== FUN_00408ca4 @ 00408ca4 ==== 
 * signature: undefined __stdcall FUN_00408ca4(int param_1)
 * body: 00408ca4-00408ccc
 */

void FUN_00408ca4(int param_1)

{
  byte *pbVar1;
  
  if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 4) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 8) == 0)) {
    FUN_00408af8(param_1,0xb,'\0');
    pbVar1 = (byte *)(*(int *)(param_1 + 0x20) + 9);
    *pbVar1 = *pbVar1 | 8;
  }
  return;
}


