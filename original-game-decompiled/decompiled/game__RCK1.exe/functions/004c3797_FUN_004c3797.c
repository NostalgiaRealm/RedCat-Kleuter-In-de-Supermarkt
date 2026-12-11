
/* ==== FUN_004c3797 @ 004c3797 ==== 
 * signature: undefined4 __stdcall FUN_004c3797(int * param_1, int param_2)
 * body: 004c3797-004c3885
 */

undefined4 FUN_004c3797(int *param_1,int param_2)

{
  HGLOBAL hMem;
  BOOL BVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_88 [30];
  DWORD local_10;
  undefined4 *local_c;
  undefined2 local_8;
  undefined2 local_6;
  
  local_8 = 0x80;
  puVar6 = (undefined4 *)*param_1;
  local_c = (undefined4 *)0x0;
  local_6 = 0;
  hMem = FUN_004c2111(&local_10);
  DAT_00536650 = hMem;
  if (hMem != (HGLOBAL)0x0) {
    local_c = GlobalLock(hMem);
    hMem = (HGLOBAL)0x0;
    if (local_c != (undefined4 *)0x0) {
      _memset(local_c,0,0x42);
      *local_c = 0x42;
      local_c[1] = DAT_00538554;
      puVar4 = puVar6;
      puVar5 = local_88;
      for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      BVar1 = FUN_004c2cff(param_1,0x400,1,param_2);
      if (BVar1 == 0) {
        puVar4 = local_88;
        for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        local_6 = 0xffff;
        hMem = (HGLOBAL)0x0;
      }
      else {
        local_8 = 0;
        *(undefined2 *)((int)puVar6 + 0x52) = 0x120f;
        *(undefined2 *)(puVar6 + 0x15) = 0xca1c;
        hMem = DAT_00536650;
        *(HGLOBAL *)((int)puVar6 + 0x56) = DAT_00536650;
        *(DWORD *)((int)puVar6 + 0x5a) = local_10;
      }
    }
  }
  uVar2 = (undefined2)((uint)hMem >> 0x10);
  if (local_c != (undefined4 *)0x0) {
    BVar1 = GlobalUnlock(DAT_00536650);
    uVar2 = (short)((uint)BVar1 >> 0x10);
  }
  *DAT_005387d4 = local_8;
  return CONCAT22(uVar2,local_6);
}


