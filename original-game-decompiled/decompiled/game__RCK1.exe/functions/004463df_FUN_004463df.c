
/* ==== FUN_004463df @ 004463df ==== 
 * signature: int __stdcall FUN_004463df(short * param_1, short param_2, byte * param_3, int param_4)
 * body: 004463df-00446460
 */

int FUN_004463df(short *param_1,short param_2,byte *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  byte local_144 [264];
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar2 == 0) {
    local_144[1] = 0;
    local_144[0] = 0;
    iVar3 = FUN_00437e3e(param_2);
    sVar1 = (short)iVar3;
    if ((sVar1 <= *(short *)(DAT_0052e5d8 + 0x2e)) &&
       (*(short *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + sVar1 * 4) == param_2)) {
      FUN_00437e78(sVar1,local_144);
    }
    FUN_0044b9bc(local_144,param_3,param_4);
    FUN_0044b90a((int)local_3c);
  }
  return iVar2;
}


