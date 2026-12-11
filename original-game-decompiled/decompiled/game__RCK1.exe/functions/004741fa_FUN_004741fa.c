
/* ==== FUN_004741fa @ 004741fa ==== 
 * signature: undefined __stdcall FUN_004741fa(int * param_1, int param_2, int * param_3)
 * body: 004741fa-004742a8
 */

void FUN_004741fa(int *param_1,int param_2,int *param_3)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar4 = *(int *)(*param_3 + 8);
  if (iVar4 < 4) {
    iVar4 = 4;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar2 = FUN_00422e07(iVar4);
  param_1[1] = (int)puVar2;
  if (DAT_0052c568 == 0) {
    piVar3 = FUN_004fd331(0x18,4,iVar4);
    param_1[2] = (int)piVar3;
    if (DAT_0052c568 == 0) {
      local_4 = 0;
      iVar4 = *(int *)(*param_3 + 8);
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          piVar3 = *(int **)(*param_3 + 0x60 + iVar5);
          if ((piVar3 != (int *)0x0) && ((*(byte *)(*piVar3 + 0x26) & 0x80) == 0)) {
            sVar1 = FUN_0047407b(param_1,piVar3);
            if (sVar1 != 0) break;
          }
          iVar5 = iVar5 + 0xc;
          local_4 = local_4 + 1;
        } while (local_4 < iVar4);
      }
      param_1[4] = param_1[4] + 1;
      *param_1 = param_2;
    }
  }
  return;
}


