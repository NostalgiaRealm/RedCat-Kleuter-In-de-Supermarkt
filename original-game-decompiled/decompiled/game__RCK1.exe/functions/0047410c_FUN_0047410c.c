
/* ==== FUN_0047410c @ 0047410c ==== 
 * signature: undefined __stdcall FUN_0047410c(int * param_1, int * param_2)
 * body: 0047410c-004741f9
 */

void FUN_0047410c(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    sVar2 = FUN_00473ec3(param_1);
    if (sVar2 == 0) {
      FUN_00473fff(param_1,(uint *)param_2[1]);
    }
  }
  else if (iVar1 == 4) {
    sVar2 = FUN_00473ec3(param_1);
    if (sVar2 == 0) {
      FUN_00473f18(param_1,param_2[1]);
    }
  }
  else if (iVar1 == 5) {
    sVar2 = FUN_00473ec3(param_1);
    if (sVar2 == 0) {
      FUN_00473fff(param_1,(uint *)param_2[1]);
    }
  }
  else if (iVar1 == 6) {
    FUN_0047407b(param_1,(undefined4 *)param_2[1]);
  }
  else if (iVar1 == 8) {
    sVar2 = FUN_00473ec3(param_1);
    if (sVar2 == 0) {
      uVar3 = FUN_00482d1a((ushort)param_2[1]);
      FUN_00473ee5(param_1,uVar3);
    }
  }
  else if (iVar1 == 9) {
    sVar2 = FUN_00473ec3(param_1);
    if (sVar2 == 0) {
      FUN_00473f9c(param_1);
    }
  }
  else {
    FUN_00473ec3(param_1);
  }
  return;
}


