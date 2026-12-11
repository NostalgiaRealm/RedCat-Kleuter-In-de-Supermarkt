
/* ==== FUN_10005782 @ 10005782 ==== 
 * signature: uint __cdecl FUN_10005782(uint param_1)
 * body: 10005782-1000584d
 */

uint __cdecl FUN_10005782(uint param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  uint uVar2;
  int iVar3;
  ushort local_c [2];
  byte local_8;
  byte local_7;
  undefined1 local_6;
  
  if (DAT_1000a450 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_100093ac < 2) {
        uVar2 = *(ushort *)(PTR_DAT_100091a0 + param_1 * 2) & 1;
      }
      else {
        uVar1 = FUN_10002a1d(param_1,1);
        uVar2 = CONCAT22(extraout_var,uVar1);
      }
      if (uVar2 == 0) {
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_100091a0[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      iVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      iVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar3 = FUN_1000587a(DAT_1000a450,0x100,(char *)&local_8,iVar3,(LPSTR)local_c,3,0);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        param_1 = (uint)(byte)local_c[0];
      }
      else {
        param_1 = (uint)local_c[0];
      }
    }
  }
  return param_1;
}


