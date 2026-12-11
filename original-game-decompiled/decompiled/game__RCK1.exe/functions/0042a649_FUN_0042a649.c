
/* ==== FUN_0042a649 @ 0042a649 ==== 
 * signature: undefined __stdcall FUN_0042a649(int param_1)
 * body: 0042a649-0042a680
 */

void FUN_0042a649(int param_1)

{
  RGBQUAD *prgbq;
  ushort *puVar1;
  
  puVar1 = (ushort *)(param_1 + 2);
  prgbq = (RGBQUAD *)(param_1 + 4);
  FUN_0042a625(*puVar1,(undefined1 *)prgbq);
  SetDIBColorTable(DAT_0052bef8,0,(uint)*puVar1,prgbq);
  FUN_0042a625(*puVar1,(undefined1 *)prgbq);
  return;
}


