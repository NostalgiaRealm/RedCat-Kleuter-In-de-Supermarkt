
/* ==== FUN_0051ede1 @ 0051ede1 ==== 
 * signature: undefined __stdcall FUN_0051ede1(int * param_1, int param_2)
 * body: 0051ede1-0051ee65
 */

void FUN_0051ede1(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  bVar1 = false;
  if (param_2 == 0) {
    if (DAT_0052e5dc == '\0') {
      iVar3 = 0;
      piVar2 = DAT_00536d98;
      if (0 < DAT_0052bfdc) {
        do {
          if (*piVar2 != 0) {
            bVar1 = true;
            break;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar3 < DAT_0052bfdc);
      }
      if (!bVar1) {
        FUN_0051fecc();
      }
    }
    if ((*param_1 != 0) && (*(int *)((int)param_1 + 0x16) != 0)) {
      uVar4 = 0;
      if (0 < DAT_0052bfdc) {
        do {
          FUN_0051f09f((int)param_1,uVar4);
          uVar5 = uVar4 + 1;
          FUN_0051f00b((int)param_1,uVar4);
          uVar4 = uVar5;
        } while ((int)(uint)uVar5 < DAT_0052bfdc);
      }
      FUN_00520746((int)param_1);
    }
  }
  *param_1 = param_2;
  return;
}


