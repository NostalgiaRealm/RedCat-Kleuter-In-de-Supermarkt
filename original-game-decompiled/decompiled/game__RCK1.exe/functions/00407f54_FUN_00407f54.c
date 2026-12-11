
/* ==== FUN_00407f54 @ 00407f54 ==== 
 * signature: undefined __stdcall FUN_00407f54(void)
 * body: 00407f54-0040800c
 */

void FUN_00407f54(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *local_4;
  
  if ((*(char *)(DAT_0052f752 + 0x5f12) != '\0') && (*(int *)(DAT_0052f752 + 0x5f00) != 0)) {
    uVar2 = FUN_0040830f(*(int *)(DAT_0052e5d8 + 0x82));
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_00417896(*(undefined4 *)(DAT_0052f752 + 0x5f0e));
      if (iVar3 != 0) {
        cVar1 = FUN_004befa8((short)*(char *)(iVar3 + 0xe));
        if (cVar1 != '\0') {
          if (DAT_0052f73b != '\0') {
            FUN_004dda4b(&local_4);
            FUN_004e006e(*(undefined **)(**(int **)(DAT_0052f752 + 0x5f00) + 0x52));
            FUN_004df79e((uint *)(iVar3 + 0x1e));
          }
          FUN_004eeea9(*(int **)(DAT_0052f752 + 0x5f00));
          if (DAT_0052f73b != '\0') {
            FUN_00435a1b();
            FUN_004e006e(local_4);
          }
        }
      }
    }
  }
  return;
}


