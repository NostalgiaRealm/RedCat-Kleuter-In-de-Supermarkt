
/* ==== FUN_00408249 @ 00408249 ==== 
 * signature: undefined __stdcall FUN_00408249(int param_1)
 * body: 00408249-004082ae
 */

void FUN_00408249(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x5f12) != '\0')) {
    FUN_004fb543('\0');
    FUN_00420028(*(undefined4 *)(iVar1 + 0x5f0e),2);
    *(char *)(iVar1 + 0x5f12) = '\0';
    *(undefined2 *)(iVar1 + 0x5f0c) = 0;
    uVar2 = DAT_00532c0a;
    *(undefined4 *)(iVar1 + 0x5f04) = DAT_00532c06;
    *(undefined4 *)(iVar1 + 0x5f08) = uVar2;
    uVar2 = FUN_004169b7(0);
    FUN_004fb14d(uVar2);
  }
  return;
}


