
/* ==== FUN_0043f0a5 @ 0043f0a5 ==== 
 * signature: undefined __stdcall FUN_0043f0a5(ushort * param_1)
 * body: 0043f0a5-0043f147
 */

void FUN_0043f0a5(ushort *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort local_2;
  
  iVar1 = FUN_0043f03d(&local_2);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if (uVar2 == 0) {
        uVar3 = *(ushort *)(DAT_00533aa0 + 0xb4a);
      }
      else {
        iVar1 = (uint)uVar2 * 2 + DAT_00533aa0;
        uVar3 = (ushort)(*(short *)(iVar1 + 0xb48) + *(short *)(iVar1 + 0xb4a)) >> 1;
      }
      if (uVar2 == 7) {
        uVar4 = *(ushort *)(DAT_00533aa0 + 0xb58);
      }
      else {
        iVar1 = (uint)uVar2 * 2 + DAT_00533aa0;
        uVar4 = (short)((uint)*(ushort *)(iVar1 + 0xb4a) + (uint)*(ushort *)(iVar1 + 0xb4c) >> 1) +
                1;
      }
    } while (((local_2 < uVar3) || (uVar4 < local_2)) && (uVar2 = uVar2 + 1, uVar2 < 8));
    *param_1 = uVar2;
  }
  return;
}


