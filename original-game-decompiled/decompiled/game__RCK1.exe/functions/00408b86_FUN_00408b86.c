
/* ==== FUN_00408b86 @ 00408b86 ==== 
 * signature: undefined __stdcall FUN_00408b86(int param_1)
 * body: 00408b86-00408bd3
 */

void FUN_00408b86(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  
  FUN_00408ccd(param_1);
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x20) + 8);
  if ((uVar3 & 4) == 0) {
    FUN_00409108(param_1);
  }
  else if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x40) != 0) && ((uVar3 & 0x4000) != 0)) {
    puVar1 = (undefined4 *)(param_1 + 4);
    uVar4 = *puVar1;
    *puVar1 = 0;
    FUN_00408af8(param_1,0xf,'\0');
    puVar2 = (ushort *)(*(int *)(param_1 + 0x20) + 8);
    *puVar2 = *puVar2 & 0xbfff;
    *puVar1 = uVar4;
  }
  return;
}


