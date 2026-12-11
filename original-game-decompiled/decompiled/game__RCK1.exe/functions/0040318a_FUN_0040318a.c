
/* ==== FUN_0040318a @ 0040318a ==== 
 * signature: undefined __stdcall FUN_0040318a(int param_1)
 * body: 0040318a-00403213
 */

void FUN_0040318a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  short sVar5;
  undefined *local_28;
  int local_24 [9];
  
  sVar5 = 6;
  FUN_004dda4b(&local_28);
  FUN_004e006e(DAT_00532b4e);
  do {
    iVar1 = sVar5 * 0x14 + param_1;
    piVar4 = (int *)0x0;
    if (*(char *)(iVar1 + 0x552d) == '\n') {
      piVar4 = *(int **)(iVar1 + 0x5522);
    }
    if (piVar4 != (int *)0x0) {
      uVar2 = FUN_00403042(param_1,sVar5);
      if ((char)uVar2 != '\0') {
        uVar3 = FUN_00403516(piVar4);
        if (((char)uVar3 != '\0') && (*(char *)(*piVar4 + 0xc) == '\0')) {
          FUN_00432631(sVar5,1,0,param_1,local_24);
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x7e);
  FUN_004e006e(local_28);
  return;
}


