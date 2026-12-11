
/* ==== FUN_004e9afd @ 004e9afd ==== 
 * signature: uint __stdcall FUN_004e9afd(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e9afd-004e9b44
 */

uint FUN_004e9afd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  
  BVar1 = OpenClipboard(DAT_00538554);
  uVar2 = 0xffffffd3;
  if (BVar1 != 0) {
    iVar3 = (*DAT_00528208)(1,0,DAT_0052bef8,0,param_2,param_3,&param_1);
    CloseClipboard();
    uVar2 = -(uint)(iVar3 == 0) & 0xffffff9c;
  }
  return uVar2;
}


