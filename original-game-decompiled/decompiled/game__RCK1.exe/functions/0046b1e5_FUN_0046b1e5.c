
/* ==== FUN_0046b1e5 @ 0046b1e5 ==== 
 * signature: undefined __stdcall FUN_0046b1e5(byte * param_1, int * param_2)
 * body: 0046b1e5-0046b240
 */

void FUN_0046b1e5(byte *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = (ushort)*param_1;
  bVar2 = false;
  if (*param_1 != 0) {
    do {
      uVar3 = uVar3 - 1;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      if (bVar1 == 0x2b) {
        bVar2 = false;
      }
      else if (bVar1 == 0x2d) {
        bVar2 = true;
      }
      else if ((0x2f < bVar1) && (bVar1 < 0x3a)) {
        iVar4 = (bVar1 - 0x30) + iVar4 * 10;
      }
    } while (uVar3 != 0);
  }
  if (bVar2) {
    iVar4 = -iVar4;
  }
  *param_2 = iVar4;
  return;
}


