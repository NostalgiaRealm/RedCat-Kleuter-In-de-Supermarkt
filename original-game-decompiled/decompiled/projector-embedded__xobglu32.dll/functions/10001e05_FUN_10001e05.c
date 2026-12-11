
/* ==== FUN_10001e05 @ 10001e05 ==== 
 * signature: undefined __stdcall FUN_10001e05(void)
 * body: 10001e05-10001e23
 */

void FUN_10001e05(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar1 = *(undefined4 *)(unaff_EBX + 0x1a);
  K32Thk1632Prolog();
  xmem_SetSize32(uVar1,uVar2);
  K32Thk1632Epilog();
  FUN_10001998();
  return;
}


