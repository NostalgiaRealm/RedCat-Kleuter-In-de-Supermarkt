
/* ==== FUN_004e8754 @ 004e8754 ==== 
 * signature: undefined4 __stdcall FUN_004e8754(int * param_1, int param_2)
 * body: 004e8754-004e87b5
 */

undefined4 FUN_004e8754(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 1;
  iVar2 = FUN_004e87b6(param_1);
  piVar3 = (int *)FUN_0045a023(param_1,1);
  piVar4 = piVar3;
  piVar1 = piVar3;
  if (0 < iVar2) {
    do {
      if (piVar1[1] == param_2) {
        if (iVar5 != iVar2) {
          param_2 = (int)FID_conflict__memcpy(piVar3 + iVar5,piVar3 + iVar5 + 1,(iVar2 - iVar5) * 4)
          ;
        }
        *piVar3 = *piVar3 + -1;
        return param_2 & 0xffff0000;
      }
      iVar5 = iVar5 + 1;
      piVar4 = (int *)param_2;
      piVar1 = piVar1 + 1;
    } while (iVar5 <= iVar2);
  }
  return CONCAT22((short)((uint)piVar4 >> 0x10),0xffce);
}


