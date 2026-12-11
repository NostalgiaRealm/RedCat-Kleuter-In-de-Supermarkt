
/* ==== FUN_00416726 @ 00416726 ==== 
 * signature: undefined __stdcall FUN_00416726(void)
 * body: 00416726-004167d2
 */

void FUN_00416726(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  short sStack_e;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004b4947(2);
  sStack_e = (short)(uVar2 >> 0x10);
  do {
    if ((sStack_e == 0) || (iVar3 = FUN_00417827(uVar2), iVar3 == 0)) {
      return;
    }
    uVar4 = FUN_004200d2(uVar2,&local_6);
    if (((char)uVar4 != '\0') && (*(int *)(iVar3 + 0x14) != 0)) {
      cVar1 = FUN_004a82b2('\0',(int *)(iVar3 + 0x14),'\x01');
      if (cVar1 != '\0') {
        FUN_00417aea(uVar2,4);
      }
      FUN_00420028(uVar2,local_6);
      if (DAT_0052f748 != 0) {
        return;
      }
    }
    uVar2 = FUN_004b499d(uVar2,2);
    sStack_e = (short)(uVar2 >> 0x10);
  } while( true );
}


