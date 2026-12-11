
/* ==== FUN_10001e3b @ 10001e3b ==== 
 * signature: undefined __stdcall FUN_10001e3b(void)
 * body: 10001e3b-10001e5b
 */

void FUN_10001e3b(void)

{
  int iVar1;
  int unaff_EBX;
  undefined4 uVar2;
  
  iVar1 = (int)*(short *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x18);
  K32Thk1632Prolog();
  xmem_New32(uVar2,iVar1);
  K32Thk1632Epilog();
  FUN_10001990();
  return;
}


