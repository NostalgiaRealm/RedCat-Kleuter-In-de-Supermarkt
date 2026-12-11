
/* ==== FUN_004d9dcc @ 004d9dcc ==== 
 * signature: undefined __stdcall FUN_004d9dcc(int param_1)
 * body: 004d9dcc-004d9dee
 */

void FUN_004d9dcc(int param_1)

{
  *(int *)(DAT_00537970 + 0x4c) = param_1;
  if (param_1 == 0) {
    SetTextJustification(DAT_0052bef8,0,0);
  }
  return;
}


