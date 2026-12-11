
/* ==== FUN_00464ace @ 00464ace ==== 
 * signature: short __stdcall FUN_00464ace(int * param_1, short param_2)
 * body: 00464ace-00464b1f
 */

/* WARNING: Variable defined which should be unmapped: param_2 */

short FUN_00464ace(int *param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  
  sVar2 = 0x3e9;
  iVar4 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    psVar5 = (short *)(*param_1 + 0x20);
    psVar3 = psVar5;
    do {
      if (*psVar3 == param_2) {
        do {
          iVar4 = 0;
          psVar3 = psVar5;
          if (iVar1 < 1) {
            return param_2;
          }
          while (*psVar3 != sVar2) {
            iVar4 = iVar4 + 1;
            psVar3 = psVar3 + 4;
            if (iVar1 <= iVar4) {
              return param_2;
            }
          }
          sVar2 = sVar2 + 1;
        } while( true );
      }
      psVar3 = psVar3 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return param_2;
}


