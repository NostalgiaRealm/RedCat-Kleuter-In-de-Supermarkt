
/* ==== FUN_10002a1d @ 10002a1d ==== 
 * signature: ushort __cdecl FUN_10002a1d(int param_1, ushort param_2)
 * body: 10002a1d-10002a97
 */

ushort __cdecl FUN_10002a1d(int param_1,ushort param_2)

{
  int iVar1;
  byte local_c;
  byte local_b;
  undefined1 local_a;
  ushort local_6;
  
  if (param_1 + 1U < 0x101) {
    local_6 = *(ushort *)(PTR_DAT_100091a0 + param_1 * 2);
  }
  else {
    local_c = (byte)((uint)param_1 >> 8);
    if ((PTR_DAT_100091a0[(uint)local_c * 2 + 1] & 0x80) == 0) {
      iVar1 = 1;
      local_b = 0;
      local_c = (byte)param_1;
    }
    else {
      iVar1 = 2;
      local_a = 0;
      local_b = (byte)param_1;
    }
    iVar1 = FUN_100034ad(1,(LPCSTR)&local_c,iVar1,&local_6,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return local_6 & param_2;
}


