
/* ==== FUN_004580d8 @ 004580d8 ==== 
 * signature: undefined __stdcall FUN_004580d8(int param_1)
 * body: 004580d8-00458154
 */

void FUN_004580d8(int param_1)

{
  ushort uVar1;
  
  uVar1 = GetKeyState(0x10);
  if ((uVar1 & 0x8000) == 0) {
    DAT_00538324 = DAT_00538324 & 0xfdff;
  }
  else {
    DAT_00538324 = DAT_00538324 | 0x200;
  }
  uVar1 = GetKeyState(0x12);
  if (((uVar1 & 0x8000) == 0) || (param_1 != 0)) {
    DAT_00538324 = DAT_00538324 & 0xf7ff;
  }
  else {
    DAT_00538324 = DAT_00538324 | 0x800;
  }
  uVar1 = GetKeyState(0x11);
  if ((uVar1 & 0x8000) == 0) {
    DAT_00538324 = DAT_00538324 & 0xfeff;
  }
  else {
    DAT_00538324 = DAT_00538324 | 0x100;
  }
  uVar1 = GetKeyState(0x14);
  if ((uVar1 & 1) == 0) {
    DAT_00538324 = DAT_00538324 & 0xfbff;
  }
  else {
    DAT_00538324 = DAT_00538324 | 0x400;
  }
  return;
}


