
/* ==== FUN_0050e670 @ 0050e670 ==== 
 * signature: int __stdcall FUN_0050e670(int param_1, int param_2)
 * body: 0050e670-0050e6d7
 */

int FUN_0050e670(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0x20) != -0x4153) {
    FUN_0050f4f0(0,10);
    return 0;
  }
  uVar2 = param_2 * 10 + 4;
  while( true ) {
    if (uVar2 == 0) {
      return iVar3;
    }
    uVar1 = uVar2;
    if (0xfffe < uVar2) {
      uVar1 = 0xffff;
    }
    uVar2 = uVar2 - (uVar1 & 0xffff);
    uVar1 = FUN_0050e6e0(param_1,(ushort)uVar1);
    if ((short)uVar1 == 0) break;
    iVar3 = iVar3 + (uVar1 & 0xffff);
  }
  return iVar3;
}


