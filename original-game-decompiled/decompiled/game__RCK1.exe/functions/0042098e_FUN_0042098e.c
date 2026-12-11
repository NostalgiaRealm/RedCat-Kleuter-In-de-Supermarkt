
/* ==== FUN_0042098e @ 0042098e ==== 
 * signature: undefined4 __stdcall FUN_0042098e(undefined4 param_1, int param_2, int * param_3)
 * body: 0042098e-00420a26
 */

undefined4 FUN_0042098e(undefined4 *param_1,int param_2,int *param_3)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  
  sVar6 = 6;
  do {
    pcVar2 = (char *)(sVar6 * 0x18 + param_2);
    if ((*pcVar2 == '\x10') &&
       (uVar3 = FUN_00420886(param_1,*(undefined4 *)(pcVar2 + 4)), (char)uVar3 == '\0')) {
      return uVar3 & 0xffffff00;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 0x7e);
  bVar1 = FUN_00417a44((int)param_3);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    iVar4 = FUN_00417a00(param_3);
    uVar3 = FUN_00420886(param_1,iVar4);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
  }
  puVar5 = (undefined4 *)(param_2 + 0x60);
  if ((*(short *)(param_2 + 0x62) != 0) &&
     (puVar5 = (undefined4 *)FUN_00420886(param_1,*puVar5), (char)puVar5 == '\0')) {
    return (uint)puVar5 & 0xffffff00;
  }
  if (*(short *)(param_2 + 0x4a) != 0) {
    uVar3 = FUN_00420886(param_1,*(undefined4 *)(param_2 + 0x48));
    puVar5 = (undefined4 *)(uVar3 & 0xffffff00);
    if ((char)uVar3 == '\0') {
      return puVar5;
    }
  }
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}


