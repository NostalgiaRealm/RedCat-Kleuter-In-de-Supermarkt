
/* ==== FUN_10001a3b @ 10001a3b ==== 
 * signature: undefined __stdcall FUN_10001a3b(void)
 * body: 10001a3b-10001a57
 */

void FUN_10001a3b(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  uVar1 = *(undefined4 *)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  xSendPerform32(uVar1,uVar2,uVar3);
  K32Thk1632Epilog();
  FUN_100019a8();
  return;
}


