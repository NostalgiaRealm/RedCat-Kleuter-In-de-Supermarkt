
/* ==== FUN_00408b4f @ 00408b4f ==== 
 * signature: undefined __stdcall FUN_00408b4f(int param_1)
 * body: 00408b4f-00408b85
 */

void FUN_00408b4f(int param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x40) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 0x40) == 0)) {
    puVar1 = (undefined4 *)(param_1 + 4);
    uVar3 = *puVar1;
    *puVar1 = 0;
    FUN_00408af8(param_1,0xe,'\0');
    pbVar2 = (byte *)(*(int *)(param_1 + 0x20) + 9);
    *pbVar2 = *pbVar2 | 0x40;
    *puVar1 = uVar3;
  }
  return;
}


