
/* ==== FUN_1000_0412 @ 1000:0412 ==== 
 * signature: uint __cdecl16far FUN_1000_0412(void)
 * body: 1000:0412-1000:04ea
 */

uint __cdecl16far FUN_1000_0412(void)

{
  int iVar1;
  int unaff_BP;
  bool bVar2;
  undefined1 local_5a [80];
  uint local_a;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  if (DAT_1028_0010 == 0) {
    local_a = 0;
    local_8 = 0;
    while( true ) {
      if ((-1 < local_8) && ((0 < local_8 || (0xfff < local_a)))) {
        FUN_1000_0000();
        return 0xffff;
      }
      iVar1 = FUN_1018_015e();
      if ((*(int *)(iVar1 + 0xc84) == 0) && (*(int *)(iVar1 + 0xc86) == 0)) break;
      bVar2 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar2;
    }
    _WSPRINTF(0x1018,local_5a);
  }
  else {
    local_a = DAT_1028_0010 + -0xc80 >> 3;
    DAT_1028_0010 = 0;
  }
  return local_a;
}


