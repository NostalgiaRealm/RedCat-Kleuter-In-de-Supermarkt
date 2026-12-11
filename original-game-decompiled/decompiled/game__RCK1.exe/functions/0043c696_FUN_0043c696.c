
/* ==== FUN_0043c696 @ 0043c696 ==== 
 * signature: int __stdcall FUN_0043c696(undefined4 * param_1, short param_2)
 * body: 0043c696-0043c725
 */

int FUN_0043c696(undefined4 *param_1,short param_2)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  cVar2 = '\0';
  iVar4 = 0;
  if ((param_2 == 1) && (uVar3 = FUN_0043bbf5((int)param_1), (char)uVar3 != '\0')) {
    *(undefined2 *)((int)param_1 + 0x5f1a) = 1;
    *param_1 = param_1[1];
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x5f1a);
    while (sVar1 < param_2) {
      if (iVar4 != 0) {
        return iVar4;
      }
      if (cVar2 != '\0') {
        iVar4 = FUN_0043b9a4(param_1);
        FUN_0043c341((int)param_1);
        if (*(char *)((int)param_1 + 0x5f2d) != '\0') {
          iVar4 = 1;
        }
      }
      if (iVar4 == 0) {
        uVar3 = FUN_0043bbf5((int)param_1);
        cVar2 = (char)uVar3;
        FUN_0043bc1f(param_1,0);
      }
      sVar1 = *(short *)((int)param_1 + 0x5f1a);
    }
  }
  if (iVar4 == 0) {
    iVar4 = FUN_0043b9a4(param_1);
  }
  return iVar4;
}


