
/* ==== FUN_004fd87e @ 004fd87e ==== 
 * signature: undefined __stdcall FUN_004fd87e(int param_1, short param_2, short param_3)
 * body: 004fd87e-004fd8f7
 */

void FUN_004fd87e(int param_1,short param_2,short param_3)

{
  short *psVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_0052c3e8 == 0) {
    psVar1 = (short *)**(undefined4 **)(param_1 + 0x82);
    if (((int)psVar1[3] - (int)psVar1[1] != (int)param_2) ||
       ((int)psVar1[2] - (int)*psVar1 != (int)param_3)) {
      psVar1[3] = psVar1[1] + param_2;
      psVar1[2] = *psVar1 + param_3;
      bVar2 = true;
    }
    if ((bVar2) && ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x40) == 0)) {
      *(undefined1 *)(param_1 + 0x71) = 0;
    }
  }
  return;
}


