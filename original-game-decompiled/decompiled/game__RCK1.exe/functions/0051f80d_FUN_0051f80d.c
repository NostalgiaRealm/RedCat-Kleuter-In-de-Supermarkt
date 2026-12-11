
/* ==== FUN_0051f80d @ 0051f80d ==== 
 * signature: uint __stdcall FUN_0051f80d(int param_1, ushort param_2, uint * param_3)
 * body: 0051f80d-0051f85d
 */

uint FUN_0051f80d(int param_1,ushort param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (int)(short)(param_2 & *(short *)(param_1 + 0x97a) - 1U);
  uVar1 = iVar2 * 0xb2;
  *param_3 = *(uint *)(uVar1 + 0xa22 + param_1);
  if (DAT_00536d98 != 0) {
    iVar2 = *(int *)(DAT_00536d98 + iVar2 * 4);
    uVar1 = DAT_00536d98;
    if (iVar2 != 0) {
      uVar1 = FUN_004e3856(iVar2);
      *param_3 = uVar1;
    }
  }
  return uVar1 & 0xffff0000;
}


