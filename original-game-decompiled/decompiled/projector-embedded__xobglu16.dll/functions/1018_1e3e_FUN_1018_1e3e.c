
/* ==== FUN_1018_1e3e @ 1018:1e3e ==== 
 * signature: undefined2 __cdecl16far FUN_1018_1e3e(byte * param_1)
 * body: 1018:1e3e-1018:1e9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1018_1e3e(byte *param_1)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  uVar1 = FUN_1018_220a(0,param_1,0x1028,local_8,unaff_SS,(double *)0x10280c6a);
  DAT_1028_0c64 = local_8[0] - (int)param_1;
  DAT_1028_0c63 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1028_0c63 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1028_0c63 = DAT_1028_0c63 | 1;
  }
  DAT_1028_0c62 = (uVar1 & 2) != 0;
  return 0xc62;
}


