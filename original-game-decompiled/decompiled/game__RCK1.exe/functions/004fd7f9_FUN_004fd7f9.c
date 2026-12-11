
/* ==== FUN_004fd7f9 @ 004fd7f9 ==== 
 * signature: undefined __stdcall FUN_004fd7f9(int param_1, short param_2, short param_3)
 * body: 004fd7f9-004fd87d
 */

void FUN_004fd7f9(int param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  bool bVar4;
  
  bVar4 = false;
  if ((param_1 != 0) && (DAT_0052c3e8 == 0)) {
    psVar3 = (short *)**(undefined4 **)(param_1 + 0x82);
    sVar1 = psVar3[1];
    if ((sVar1 != param_2) || (*psVar3 != param_3)) {
      sVar2 = *psVar3;
      psVar3[1] = param_2;
      *psVar3 = param_3;
      psVar3[3] = psVar3[1] + (psVar3[3] - sVar1);
      psVar3[2] = *psVar3 + (psVar3[2] - sVar2);
      bVar4 = true;
    }
    if ((bVar4) && ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x40) == 0)) {
      *(undefined1 *)(param_1 + 0x71) = 0;
    }
  }
  return;
}


