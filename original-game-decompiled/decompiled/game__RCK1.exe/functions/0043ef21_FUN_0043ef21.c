
/* ==== FUN_0043ef21 @ 0043ef21 ==== 
 * signature: undefined4 __stdcall FUN_0043ef21(ushort param_1, int param_2, int param_3, undefined4 param_4)
 * body: 0043ef21-0043efb2
 */

undefined4 FUN_0043ef21(ushort param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  puVar2 = DAT_00533aa0;
  uVar6 = 0;
  if (param_1 < *(ushort *)(DAT_00533aa0 + 1)) {
    iVar3 = (uint)param_1 * 0x124;
    if (param_2 != 0) {
      if (*(int *)((int)DAT_00533aa0 + iVar3 + 0x1e) != 0) {
        uVar1 = *(uint *)((int)DAT_00533aa0 + iVar3 + 0x12);
        (*DAT_00533ab8)(*DAT_00533aa0,param_1,uVar1 << 0x10 | uVar1);
        *(undefined4 *)((int)puVar2 + iVar3 + 0x1e) = 0;
      }
      iVar4 = -0xffff;
      if ((param_3 < -0xffff) || (iVar4 = 0xffff, 0xffff < param_3)) {
        param_3 = iVar4;
      }
      *(int *)((int)puVar2 + iVar3 + 0xe) = param_3;
      uVar6 = 1;
      *(int *)((int)puVar2 + iVar3 + 0x16) = param_2;
      DVar5 = GetTickCount();
      *(DWORD *)((int)puVar2 + iVar3 + 0x1a) = DVar5;
      *(undefined4 *)((int)puVar2 + iVar3 + 0x12) = param_4;
      FUN_0043d2dd();
    }
  }
  return uVar6;
}


