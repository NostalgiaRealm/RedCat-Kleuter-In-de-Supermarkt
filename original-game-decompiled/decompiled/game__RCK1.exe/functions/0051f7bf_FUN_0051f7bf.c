
/* ==== FUN_0051f7bf @ 0051f7bf ==== 
 * signature: uint __stdcall FUN_0051f7bf(int param_1, ushort param_2, uint param_3)
 * body: 0051f7bf-0051f80c
 */

uint FUN_0051f7bf(int param_1,ushort param_2,uint param_3)

{
  void *this;
  uint uVar1;
  int iVar2;
  
  iVar2 = (int)(short)(param_2 & *(short *)(param_1 + 0x97a) - 1U);
  uVar1 = iVar2 * 0xb2;
  *(uint *)(uVar1 + 0xa22 + param_1) = param_3;
  if (DAT_00536d98 != 0) {
    this = *(void **)(DAT_00536d98 + iVar2 * 4);
    uVar1 = DAT_00536d98;
    if (this != (void *)0x0) {
      uVar1 = FUN_004e37b0(this,param_3);
    }
  }
  return uVar1 & 0xffff0000;
}


