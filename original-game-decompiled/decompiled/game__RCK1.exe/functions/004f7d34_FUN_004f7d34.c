
/* ==== FUN_004f7d34 @ 004f7d34 ==== 
 * signature: undefined __stdcall FUN_004f7d34(int param_1)
 * body: 004f7d34-004f7dc2
 */

void FUN_004f7d34(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  
  uVar4 = 6;
  do {
    if ((short)uVar4 < 0x80) {
      bVar5 = (*(uint *)(((short)(uVar4 & 0xffe7) >> 3) + 0x542a + param_1) &
              1 << ((byte)uVar4 & 0x1f)) != 0;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      iVar3 = (int)(short)uVar4;
      iVar1 = iVar3 * 0x18 + 0xfa8 + param_1;
      if ((*(byte *)(iVar3 * 0x18 + 0xfbc + param_1) & 0x80) == 0) {
        *(undefined2 *)(param_1 + 0x5142 + iVar3 * 4) = 0x8000;
      }
      else {
        psVar2 = (short *)(param_1 + 0x5142 + iVar3 * 4);
        if (*psVar2 == -0x8000) {
          *(undefined4 *)psVar2 = *(undefined4 *)(iVar1 + 0xc);
        }
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)psVar2;
      }
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x7e);
  return;
}


