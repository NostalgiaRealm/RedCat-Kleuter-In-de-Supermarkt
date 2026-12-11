
/* ==== FUN_004f6806 @ 004f6806 ==== 
 * signature: undefined __stdcall FUN_004f6806(void)
 * body: 004f6806-004f686e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f6806(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00532c3c == '\0') {
    piVar1 = (int *)FUN_0042a43f();
    if (*(int *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a) != DAT_00532afa) {
      iVar2 = FUN_004feee0();
      if ((iVar2 == 0) || (*(short *)(iVar2 + 0x6c) == 0xc)) {
        if (DAT_00532ae7 == '\0') {
          FUN_004b98ff(_DAT_00532ae2);
        }
        DAT_00532ae7 = '\0';
        piVar1 = (int *)FUN_0042a43f();
        DAT_00532afa = *(int *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a);
      }
    }
  }
  return;
}


