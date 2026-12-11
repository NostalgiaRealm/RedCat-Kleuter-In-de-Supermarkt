
/* ==== FUN_00458155 @ 00458155 ==== 
 * signature: ushort __stdcall FUN_00458155(UINT param_1, undefined4 param_2)
 * body: 00458155-004581ec
 */

ushort FUN_00458155(UINT param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined3 extraout_var;
  BYTE local_108 [17];
  byte local_f7;
  byte local_f6;
  WORD local_8 [2];
  
  local_8[1] = 0;
  local_8[0] = 0;
  _memset(local_108,0,0x100);
  GetKeyboardState(local_108);
  if (((DAT_00538324 & 0x100) != 0) && (local_f7 = local_f7 & 0x7f, (DAT_00538324 & 0x800) != 0)) {
    local_f6 = local_f6 & 0x7f;
  }
  iVar3 = ToAscii(param_1,(uint)((ushort)((uint)param_2 >> 0x10) & 0xff),local_108,local_8,0);
  if (iVar3 == 1) {
    uVar2 = local_8[0] & 0xff;
  }
  else {
    uVar1 = FUN_004580ab(param_1);
    uVar2 = (ushort)CONCAT31(extraout_var,uVar1);
  }
  return uVar2;
}


