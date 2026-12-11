
/* ==== FUN_004e9a49 @ 004e9a49 ==== 
 * signature: undefined4 __stdcall FUN_004e9a49(undefined4 param_1, int param_2, int * param_3)
 * body: 004e9a49-004e9afc
 */

undefined4 FUN_004e9a49(undefined4 param_1,int param_2,int *param_3)

{
  BOOL BVar1;
  int iVar2;
  UINT UVar3;
  UINT format;
  undefined4 local_8;
  
  local_8 = 0xffffff9a;
  *param_3 = 0;
  BVar1 = OpenClipboard(DAT_00538554);
  if (BVar1 == 0) {
    return 0xffffffd3;
  }
  if ((param_2 != 0x42495444) ||
     (iVar2 = (*DAT_00528208)(0,8,DAT_0052bef8,param_1,0x42495444,param_3,&local_8), iVar2 == 0)) {
    format = 0;
    do {
      UVar3 = EnumClipboardFormats(format);
      format = UVar3 & 0xffff;
      if ((short)UVar3 == 0) break;
      iVar2 = (*DAT_00528208)(0,format,DAT_0052bef8,param_1,param_2,param_3,&local_8);
      *param_3 = *param_3 + 1;
    } while (iVar2 == 0);
  }
  DAT_0052c1d8 = 1;
  CloseClipboard();
  DAT_0052c1d8 = 0;
  return local_8;
}


