
/* ==== FUN_004eec2d @ 004eec2d ==== 
 * signature: undefined __stdcall FUN_004eec2d(HWND param_1, int * param_2)
 * body: 004eec2d-004eeca0
 */

void FUN_004eec2d(HWND param_1,int *param_2)

{
  short *psVar1;
  int iVar2;
  LRESULT LVar3;
  
  LVar3 = SendMessageA(param_1,0xce,0,0);
  psVar1 = (short *)*param_2;
  *psVar1 = psVar1[4] - psVar1[0xc] * (short)LVar3;
  psVar1 = (short *)*param_2;
  psVar1[2] = psVar1[0xc] * psVar1[0x2f] + *psVar1;
  iVar2 = *param_2;
  if (*(short *)(iVar2 + 4) < *(short *)(iVar2 + 0xc)) {
    *(short *)(iVar2 + 4) = *(short *)(iVar2 + 0xc);
  }
  LVar3 = SendMessageA(param_1,0xb0,0,0);
  *(short *)(*param_2 + 0x20) = (short)LVar3;
  *(short *)(*param_2 + 0x22) = (short)((uint)LVar3 >> 0x10);
  return;
}


