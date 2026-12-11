
/* ==== XMEM_DISPOSE16 @ 1000:0c58 ==== 
 * signature: undefined __stdcall16far XMEM_DISPOSE16(undefined2 * param_1)
 * body: 1000:0c58-1000:0cd1
 */

void __stdcall16far XMEM_DISPOSE16(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x1028;
  FUN_1000_0000();
  iVar1 = FUN_1000_08f6((int)param_1);
  if ((iVar1 != 0) || (iVar2 != 0)) {
    FUN_1010_0098();
    FUN_1000_0764(param_1);
  }
  return;
}


