
/* ==== FUN_004241ef @ 004241ef ==== 
 * signature: short __stdcall FUN_004241ef(int param_1, int param_2, short param_3, undefined4 param_4, uint * param_5)
 * body: 004241ef-0042431c
 */

short FUN_004241ef(int param_1,int param_2,short param_3,undefined4 param_4,uint *param_5)

{
  short sVar1;
  uint uVar2;
  uint extraout_EAX;
  int iVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  undefined1 local_30 [4];
  int *local_2c;
  int local_28;
  undefined1 local_24 [20];
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if (param_3 < *(short *)(param_1 + 0x96)) {
    puVar4 = (undefined4 *)(param_3 * 0x1c + **(int **)(param_1 + 0x98));
    ppiVar5 = &local_2c;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppiVar5 = (int *)*puVar4;
      puVar4 = puVar4 + 1;
      ppiVar5 = ppiVar5 + 1;
    }
    local_10 = local_2c;
    uVar2 = FUN_00428b14(param_1,param_2,&local_8);
    if (uVar2 == 0) {
      if (local_28 == 2) {
        FUN_0050506e(param_5);
        uVar2 = FUN_005050ac(param_5);
        uVar2 = FUN_004236a9(param_1,param_2,local_10,local_24,local_8,uVar2);
        FUN_005050d2(param_5);
      }
      else {
        FUN_0050506e(param_5);
        uVar2 = FUN_004a9717((int)param_5,0,1,&local_c);
        if (uVar2 == 0) {
          FUN_00423517(local_10,(int)&local_2c,param_4,local_8,local_c);
          uVar2 = extraout_EAX;
          if (extraout_EAX == 0) {
            do {
              iVar3 = FUN_004235ac(local_10,local_28,local_8,local_c);
            } while (iVar3 == 0);
            uVar2 = FUN_004235ee(local_10,local_28,local_8,local_c,iVar3,(int)local_30);
          }
        }
      }
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))(local_c);
    }
    sVar1 = FUN_004b6c2e(uVar2);
  }
  else {
    sVar1 = 0xd0;
  }
  return sVar1;
}


