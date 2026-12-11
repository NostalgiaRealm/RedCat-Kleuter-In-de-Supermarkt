
/* ==== FUN_004677e1 @ 004677e1 ==== 
 * signature: undefined4 __stdcall FUN_004677e1(int param_1, short param_2)
 * body: 004677e1-004678ad
 */

undefined4 FUN_004677e1(int param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  short extraout_AX;
  int iVar3;
  LONG LVar5;
  undefined4 uVar6;
  HFILE HVar4;
  
  iVar3 = (int)param_2;
  psVar1 = &DAT_00538180 + iVar3;
  sVar2 = *psVar1;
  uVar6 = 0;
  if (sVar2 != -1) {
    if ((LPOFSTRUCT)(&DAT_00538200)[iVar3] != (LPOFSTRUCT)0x0) {
      if (param_1 == 0) {
        if (0 < sVar2) {
          LVar5 = _llseek((int)sVar2,0,1);
          (&DAT_00538080)[iVar3] = LVar5;
          uVar6 = 1;
          _lclose((int)sVar2);
          *psVar1 = 0;
        }
      }
      else if (sVar2 == 0) {
        HVar4 = OpenFile((LPCSTR)0x0,(LPOFSTRUCT)(&DAT_00538200)[iVar3],
                         (uint)(*(ushort *)(&DAT_00538000 + iVar3 * 2) | 0x8040));
        extraout_AX = (short)HVar4;
        if (extraout_AX == -1) {
          *psVar1 = 0;
          FUN_00467696(param_2);
        }
        else {
          *psVar1 = extraout_AX;
          if ((&DAT_00538080)[iVar3] != -1) {
            _llseek((int)extraout_AX,(&DAT_00538080)[iVar3],0);
          }
          uVar6 = 1;
        }
        (&DAT_00538080)[iVar3] = 0xffffffff;
      }
    }
  }
  return uVar6;
}


