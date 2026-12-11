
/* ==== FUN_004b9ab7 @ 004b9ab7 ==== 
 * signature: undefined __stdcall FUN_004b9ab7(void)
 * body: 004b9ab7-004b9b35
 */

void FUN_004b9ab7(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar1 = DAT_0052f752;
  iVar2 = FUN_00417a00((int *)(DAT_0052f752 + 12000));
  piVar3 = FUN_004b96f7(iVar2,0);
  uVar4 = FUN_0042a43f();
  FUN_0042a447(DAT_00532a84);
  iVar2 = FUN_004b9a09(piVar3,0,&local_8);
  FUN_0042a447(uVar4);
  if ((iVar2 == 0) && (local_8 != 0)) {
    DAT_00532a8a._3_1_ = 1;
    *(undefined2 *)(iVar1 + 0x2ee8) = 1;
    *(undefined1 *)(iVar1 + 0x2ee4) = 0x1c;
    *(undefined1 *)(iVar1 + 0x2ee5) = 0x60;
  }
  return;
}


