
/* ==== FUN_004fae86 @ 004fae86 ==== 
 * signature: undefined __stdcall FUN_004fae86(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 004fae86-004fafa0
 */

void FUN_004fae86(undefined4 param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *local_8;
  
  iVar3 = FUN_00417827(param_2);
  if (iVar3 != 0) {
    cVar2 = FUN_004befa8((short)*(char *)(iVar3 + 0xe));
    if ((cVar2 != '\0') && (piVar1 = *(int **)(iVar3 + 0x10), piVar1 != (int *)0x0)) {
      if ((*(char *)(DAT_0052f752 + 0x5f12) == '\0') ||
         (((*(short *)(DAT_0052f752 + 0x5f0e) != (short)param_2 ||
           (*(short *)(DAT_0052f752 + 0x5f10) != param_2._2_2_)) ||
          (cVar2 = '\x01', *(char *)(iVar3 + 0x1b) != '\x01')))) {
        cVar2 = '\0';
      }
      FUN_004f075d(cVar2,piVar1);
      if (DAT_0052f73b != '\0') {
        FUN_004dda4b(&local_8);
        FUN_004e006e(*(undefined **)(*piVar1 + 0x52));
        FUN_004df79e((uint *)(iVar3 + 0x1e));
      }
      uVar4 = FUN_004365c6();
      if ((char)uVar4 == '\0') {
        DAT_00537448 = 0;
      }
      else {
        DAT_00537448 = DAT_00537448 + 1;
      }
      if (DAT_00537448 < 2) {
        FUN_00436c52(param_1,param_3,piVar1);
      }
      else {
        FUN_00436cc6(0,(int)*(short *)(*piVar1 + 0x3c),piVar1);
        DAT_00537448 = 0;
      }
      DAT_0052f6f4 = 0;
      if (DAT_0052f73b != '\0') {
        FUN_00435a1b();
        FUN_004e006e(local_8);
      }
      if (cVar2 != '\0') {
        FUN_004f075d('\0',piVar1);
        FUN_004fc682((undefined4 *)0x0);
      }
    }
  }
  return;
}


