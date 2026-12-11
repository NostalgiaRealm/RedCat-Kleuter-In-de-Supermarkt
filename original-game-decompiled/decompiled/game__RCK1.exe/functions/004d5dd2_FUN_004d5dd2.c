
/* ==== FUN_004d5dd2 @ 004d5dd2 ==== 
 * signature: undefined __stdcall FUN_004d5dd2(int * param_1, int param_2)
 * body: 004d5dd2-004d5e36
 */

void FUN_004d5dd2(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    sVar1 = *(short *)(iVar2 + 6);
    sVar4 = 0;
    if (-1 < sVar1) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(uint *)(param_2 + iVar3 * 4) =
             (uint)(*(ushort *)(iVar2 + 10) >> 8) << 0x10 |
             (uint)(*(ushort *)(iVar2 + 0xc) >> 8) << 8 | (uint)(*(ushort *)(iVar2 + 0xe) >> 8);
        iVar2 = iVar2 + 8;
      } while (sVar4 <= sVar1);
    }
  }
  return;
}


