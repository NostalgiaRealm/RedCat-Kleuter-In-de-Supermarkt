
/* ==== FUN_0048ffdb @ 0048ffdb ==== 
 * signature: undefined __stdcall FUN_0048ffdb(int * param_1, int * param_2, short param_3, char param_4, int * param_5)
 * body: 0048ffdb-00490183
 */

void FUN_0048ffdb(int *param_1,int *param_2,short param_3,char param_4,int *param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  byte local_11c [264];
  int *local_14;
  int local_10;
  short local_c [2];
  uint *local_8;
  
  FUN_0048fef3(param_2,(int *)&local_8);
  if ((DAT_00535d8a == 0) &&
     (FUN_0048fe74((int *)local_8,param_1,(int *)local_c), DAT_00535d8a == 0)) {
    if (param_3 == 1) {
      if (param_4 == '\0') {
        FUN_0049b6a8((int *)local_8,local_c[0],local_11c);
        FUN_004830ff(param_5,local_11c);
      }
      else {
        bVar2 = FUN_004826b9(param_5);
        if (bVar2) {
          FUN_004830b6((undefined4 *)param_5[1],local_11c);
          FUN_0049b6c1((int *)local_8,local_c[0],(int)local_11c);
        }
      }
    }
    else if (param_3 == 2) {
      if (param_4 == '\0') {
        cVar1 = FUN_0049b6da((int *)local_8,local_c[0]);
        param_5[1] = (int)cVar1;
      }
      else {
        bVar2 = FUN_004827d7(param_5,&local_10);
        if (bVar2) {
          FUN_0049b6ef((int *)local_8,local_c[0],'\x01' - (local_10 == 0));
        }
      }
    }
    else if (param_3 == 3) {
      if (param_4 == '\0') {
        cVar1 = FUN_0049b708((int *)local_8,local_c[0]);
        param_5[1] = (int)cVar1;
      }
      else {
        bVar2 = FUN_004827d7(param_5,&local_10);
        if (bVar2) {
          FUN_0049b71d((int *)local_8,local_c[0],'\x01' - (local_10 == 0));
        }
      }
    }
    else if (param_3 == 4) {
      if (param_4 == '\0') {
        local_14 = param_5 + 1;
        iVar3 = FUN_0049b736((int *)local_8,local_c[0]);
        *local_14 = iVar3;
        if (iVar3 != 0) {
          *param_5 = 1;
        }
      }
      else {
        bVar2 = FUN_004826b9(param_5);
        if (bVar2) {
          FUN_0049b749(local_8,local_c[0],(uint *)param_5[1]);
        }
      }
    }
  }
  return;
}


