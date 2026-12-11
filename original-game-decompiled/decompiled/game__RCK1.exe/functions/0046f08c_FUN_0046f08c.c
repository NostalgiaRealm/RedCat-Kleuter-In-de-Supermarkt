
/* ==== FUN_0046f08c @ 0046f08c ==== 
 * signature: bool __stdcall FUN_0046f08c(uint * param_1, short * param_2, int param_3)
 * body: 0046f08c-0046f14e
 */

bool FUN_0046f08c(uint *param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = 0;
  do {
    iVar4 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined2 *)(param_3 + iVar4 * 2) = 0xffff;
  } while (sVar1 < 0x19);
  iVar4 = 0;
  *param_1 = 0;
  if ((*(byte *)(*DAT_00535c78 + 0x27) & 2) != 0) {
    iVar4 = 0x10;
    *(undefined2 *)(param_3 + 2) = 0;
    *(undefined2 *)(param_3 + 0x1e) = 0;
    *param_1 = *param_1 | 0x8002;
  }
  sVar2 = (short)iVar4;
  sVar1 = (short)*(undefined4 *)(*DAT_00535c80 + 8);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    sVar2 = FUN_00482d28(*(short *)(*DAT_00535c80 + 0x14 + sVar1 * 0x2a));
    iVar3 = FUN_0046ef26(sVar2);
    sVar2 = (short)iVar3;
    *(short *)(*DAT_00535c80 + 0x16 + sVar1 * 0x2a) = sVar2;
    if (-1 < sVar2) {
      *(short *)(param_3 + sVar2 * 2) = sVar1;
      *param_1 = *param_1 | 1 << ((byte)iVar3 & 0x1f);
      if ((int)(short)iVar4 < sVar2 + 1) {
        iVar4 = iVar3 + 1;
      }
    }
    sVar2 = (short)iVar4;
  }
  *param_2 = sVar2;
  return 0 < sVar2;
}


