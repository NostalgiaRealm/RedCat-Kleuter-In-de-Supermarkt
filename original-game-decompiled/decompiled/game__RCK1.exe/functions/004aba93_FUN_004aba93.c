
/* ==== FUN_004aba93 @ 004aba93 ==== 
 * signature: undefined __stdcall FUN_004aba93(void)
 * body: 004aba93-004abb08
 */

void FUN_004aba93(void)

{
  SHORT SVar1;
  undefined4 in_stack_00000010;
  tagPOINT local_c;
  
  if (*(short *)(DAT_0052abac + 0x2ec) != -1) {
    GetCursorPos(&local_c);
    DAT_00538328._2_2_ = (undefined2)local_c.x;
    DAT_00538328._0_2_ = (undefined2)local_c.y;
    SVar1 = GetKeyState(1);
    if (SVar1 < 0) {
      DAT_00538324 = DAT_00538324 & 0xff7f;
    }
    else {
      DAT_00538324 = DAT_00538324 | 0x80;
    }
    FUN_004ab802(in_stack_00000010,0x121,(uint)*(ushort *)(DAT_0052abac + 0x2f2),0x100);
  }
  return;
}


