
/* ==== FUN_00426edb @ 00426edb ==== 
 * signature: short __stdcall FUN_00426edb(int param_1, int param_2)
 * body: 00426edb-00426f2f
 */

short FUN_00426edb(int param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  undefined **ppuVar4;
  int unaff_EBX;
  
  sVar2 = 0;
  piVar3 = (int *)FUN_0042645d(param_1,param_2);
  piVar1 = piVar3 + 4;
  if ((*piVar1 != 0) && ((*(byte *)(piVar3 + 3) & 8) == 0)) {
    ppuVar4 = FUN_004266c4(*piVar3);
    sVar2 = (*(code *)ppuVar4[1])(param_1,*piVar1,*piVar3);
    if ((sVar2 == 0) && (unaff_EBX != 2)) {
      *piVar1 = 0;
    }
  }
  return sVar2;
}


