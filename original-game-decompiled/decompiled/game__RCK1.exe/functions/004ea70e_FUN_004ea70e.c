
/* ==== FUN_004ea70e @ 004ea70e ==== 
 * signature: undefined4 __stdcall FUN_004ea70e(undefined4 param_1)
 * body: 004ea70e-004ea78e
 */

undefined4 FUN_004ea70e(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined3 extraout_var;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int local_2c [10];
  
  piVar3 = (int *)FUN_00417827(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  bVar1 = FUN_00417985(param_1,6);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    cVar2 = FUN_0041532a(piVar3);
    if (cVar2 == '\0') {
      puVar4 = (undefined4 *)FUN_00414a43((short)param_1);
      FUN_0042251f(local_2c,*puVar4,(int)*(short *)(puVar4 + 2));
      iVar5 = FUN_00422af2(local_2c,0x6564694d,piVar3[1]);
      if ((iVar5 == -1) || (uVar6 = FUN_00422d6c(local_2c,iVar5), uVar6 == 0)) {
        return 0;
      }
    }
    return 1;
  }
  return 0;
}


