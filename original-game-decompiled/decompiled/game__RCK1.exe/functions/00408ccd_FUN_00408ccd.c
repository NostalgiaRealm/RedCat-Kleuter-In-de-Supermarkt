
/* ==== FUN_00408ccd @ 00408ccd ==== 
 * signature: undefined __stdcall FUN_00408ccd(int param_1)
 * body: 00408ccd-00408cf7
 */

void FUN_00408ccd(int param_1)

{
  ushort *puVar1;
  
  if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 4) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 8) != 0)) {
    FUN_00408af8(param_1,0xc,'\0');
    puVar1 = (ushort *)(*(int *)(param_1 + 0x20) + 8);
    *puVar1 = *puVar1 & 0xf7ff;
  }
  return;
}


