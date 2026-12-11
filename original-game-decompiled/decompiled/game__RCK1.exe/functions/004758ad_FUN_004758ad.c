
/* ==== FUN_004758ad @ 004758ad ==== 
 * signature: undefined __stdcall FUN_004758ad(int * param_1)
 * body: 004758ad-00475978
 */

void FUN_004758ad(int *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  byte local_10c [264];
  
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      FUN_004834fe(*param_1,(uint *)param_1[1]);
      puVar3 = (undefined4 *)FUN_0050471d(1,1);
      param_1[1] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        *param_1 = 2;
      }
      else {
        *param_1 = 1;
        *(undefined1 *)*puVar3 = 0;
      }
    }
    else {
      if (iVar1 == 4) {
        FUN_00505266(param_1[1],local_10c);
      }
      else if (iVar1 == 8) {
        FUN_00482d7d(DAT_00535d16,(short)param_1[1],local_10c);
      }
      else {
        if (iVar1 != 9) {
          puVar2 = FUN_00483086(param_1);
          FUN_004834fe(*param_1,(uint *)param_1[1]);
          param_1[1] = (int)puVar2;
          *param_1 = 1;
          return;
        }
        FUN_00482e7a((int *)param_1[1],local_10c);
        FUN_0050472d((uint *)param_1[1]);
      }
      FUN_004830ff(param_1,local_10c);
    }
  }
  return;
}


