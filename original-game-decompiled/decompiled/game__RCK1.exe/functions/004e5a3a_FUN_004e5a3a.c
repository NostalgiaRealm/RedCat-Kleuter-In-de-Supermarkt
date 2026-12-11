
/* ==== FUN_004e5a3a @ 004e5a3a ==== 
 * signature: int __stdcall FUN_004e5a3a(int * param_1, int * param_2, undefined4 param_3, int * param_4)
 * body: 004e5a3a-004e5b92
 */

int FUN_004e5a3a(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int local_68 [17];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = 0;
  FUN_004e4da8(param_1,param_2,local_68);
  iVar3 = FUN_004e3ece(local_68);
  bVar2 = FUN_004e3ed7(local_68);
  if ((CONCAT31(extraout_var,bVar2) != 0) && (iVar3 == 8)) {
    bVar2 = true;
    bVar1 = true;
    FUN_004e7518(local_68,0x1778,1,&DAT_00536dc0,8);
    local_24 = DAT_00536dc0;
    local_20 = DAT_00536dc4;
    FUN_004e5188(param_1,param_2,0x1783,&local_1c,0x10);
    local_c = 0;
    local_8 = 0;
    iVar3 = *param_4;
    if (iVar3 == 0) {
      bVar2 = false;
    }
    else if (iVar3 == 1) {
      local_c = (param_4[2] + (local_1c - local_14) / 2) - local_1c;
    }
    else if (iVar3 == 2) {
      local_c = param_4[2] - local_24;
    }
    else if (iVar3 == 3) {
      local_c = param_4[2] - local_1c;
    }
    else if (iVar3 == 4) {
      local_c = param_4[2] - local_14;
    }
    iVar3 = param_4[1];
    if (iVar3 == 0) {
      bVar1 = false;
    }
    else if (iVar3 == 1) {
      local_8 = (param_4[3] + (local_18 - local_10) / 2) - local_18;
    }
    else if (iVar3 == 2) {
      local_8 = param_4[3] - local_20;
    }
    else if (iVar3 == 5) {
      local_8 = param_4[3] - local_18;
    }
    else if (iVar3 == 6) {
      local_8 = param_4[3] - local_10;
    }
    if ((bVar2) || (bVar1)) {
      iVar4 = FUN_004e596c(param_1,param_2,0x1778,&local_c);
    }
  }
  return iVar4;
}


