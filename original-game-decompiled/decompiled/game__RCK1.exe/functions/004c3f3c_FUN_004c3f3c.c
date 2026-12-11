
/* ==== FUN_004c3f3c @ 004c3f3c ==== 
 * signature: undefined __stdcall FUN_004c3f3c(int * param_1, int param_2)
 * body: 004c3f3c-004c3f8d
 */

void FUN_004c3f3c(int *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    sVar2 = *(short *)(iVar1 + 6);
    for (; -1 < sVar2; sVar2 = sVar2 + -1) {
      *(uint *)(param_2 + sVar2 * 4) =
           (uint)*(byte *)(iVar1 + 0xb) << 0x10 | (uint)*(byte *)(iVar1 + 0xf) |
           (uint)(*(ushort *)(iVar1 + 0xc) >> 8) << 8;
      iVar1 = iVar1 + 8;
    }
  }
  return;
}


