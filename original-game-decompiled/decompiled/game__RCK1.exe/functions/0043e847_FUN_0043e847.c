
/* ==== FUN_0043e847 @ 0043e847 ==== 
 * signature: int __stdcall FUN_0043e847(uint param_1, ushort param_2)
 * body: 0043e847-0043e951
 */

int FUN_0043e847(uint param_1,ushort param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_c;
  ushort local_6;
  
  if (param_2 < *(ushort *)(DAT_00533aa0 + 4)) {
    iVar3 = (uint)param_2 * 0x124 + 6 + DAT_00533aa0;
    if (param_1 == 0) {
      param_1 = FUN_0043d77e(0x5622,2,8);
    }
    FUN_0043dc26(param_2);
    local_c = 1;
    while( true ) {
      bVar1 = true;
      *(uint *)(iVar3 + 0xd2) = param_1;
      if (param_1 == 0) break;
      local_6 = 0;
      if (*(short *)(DAT_00533aa0 + 0xa44) != 0) {
        do {
          iVar2 = FUN_0050471d(param_1,1);
          *(int *)(iVar3 + 0xde + (uint)local_6 * 4) = iVar2;
          if (iVar2 == 0) {
            bVar1 = false;
            local_c = 0;
          }
          local_6 = local_6 + 1;
        } while (local_6 < *(ushort *)(DAT_00533aa0 + 0xa44));
      }
      if (bVar1) break;
      FUN_0043dc26(param_2);
      param_1 = param_1 >> 1;
    }
    if ((((local_c != 0) && (*(int *)(iVar3 + 0x106) != 0)) && (*(int *)(iVar3 + 0x106) != 0x6f6f6e)
        ) && (iVar3 = FUN_0043dbd6(iVar3), iVar3 == 0)) {
      FUN_0043dc26(param_2);
      local_c = 0;
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}


