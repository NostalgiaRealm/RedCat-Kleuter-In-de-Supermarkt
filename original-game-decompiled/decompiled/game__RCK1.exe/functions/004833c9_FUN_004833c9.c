
/* ==== FUN_004833c9 @ 004833c9 ==== 
 * signature: int __stdcall FUN_004833c9(int param_1)
 * body: 004833c9-0048348f
 */

int FUN_004833c9(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = &DAT_00535d5e;
  iVar4 = 0;
  do {
    if (param_1 == *piVar2) {
      iVar4 = iVar4 + -8;
      iVar3 = iVar4;
      while( true ) {
        iVar1 = *piVar2;
        if ((uint *)piVar2[4] != (uint *)0x0) {
          FUN_00483978((uint *)piVar2[4]);
        }
        FUN_00483393(iVar1,iVar3);
        if (iVar1 < 0) break;
        piVar2 = (int *)(*DAT_00535cfa + iVar1);
        iVar3 = iVar1;
      }
      piVar2 = &DAT_00535d5e;
      iVar3 = DAT_00535d5e;
      while (iVar3 != param_1) {
        iVar3 = *piVar2;
        *piVar2 = iVar3 - iVar4;
        piVar2[1] = piVar2[1] - iVar4;
        piVar2[2] = piVar2[2] - iVar4;
        piVar2 = (int *)(*DAT_00535cfa + iVar3);
        iVar3 = *piVar2;
      }
      *piVar2 = -1;
      piVar2[4] = 0;
      *(undefined2 *)((int)piVar2 + 0x16) = DAT_00535d44;
      *(undefined1 *)(piVar2 + 9) = 0;
      DAT_00535d02 = DAT_00535d02 - iVar4;
      FID_conflict__memcpy((void *)*DAT_00535cfa,(void *)(*DAT_00535cfa + iVar4),DAT_00535d02);
      return iVar4;
    }
    iVar4 = piVar2[1];
    piVar2 = (int *)(*DAT_00535cfa + *piVar2);
  } while (*piVar2 != -1);
  return -8;
}


