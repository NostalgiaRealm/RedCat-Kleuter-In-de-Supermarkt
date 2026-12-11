
/* ==== FUN_0044ebae @ 0044ebae ==== 
 * signature: undefined4 __stdcall FUN_0044ebae(int * param_1, int * param_2, undefined4 param_3, int * param_4)
 * body: 0044ebae-0044ed77
 */

undefined4 FUN_0044ebae(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_20;
  undefined1 local_1c;
  undefined4 local_1a;
  int *local_16;
  uint local_12;
  int *local_8;
  
  uVar5 = 0;
  if (DAT_0052903c == 0) {
    uVar5 = 0x80040014;
  }
  else {
    sVar1 = FUN_0044e97c(param_1);
    puVar2 = (uint *)FUN_0044e85d(sVar1);
    if (puVar2 == (uint *)0x0) {
      uVar5 = 0x80040bc8;
    }
    else {
      _memset(&local_20,0,0x16);
      local_20 = param_2;
      local_1c = 0;
      local_1a = param_3;
      if (sVar1 == 2) {
        if (param_4 == (int *)0x0) {
          local_16 = (int *)0xffffffff;
        }
        else {
          (**(code **)*param_4)(param_4,&DAT_00524f40,&local_8);
          if (local_8 == (int *)0x0) {
            return 0x80040001;
          }
          (**(code **)(*local_8 + 0xc))(local_8,&local_16);
          (**(code **)(*local_8 + 8))(local_8);
        }
      }
      else if (sVar1 == 7) {
        if (param_4 == (int *)0x0) {
          local_16 = (int *)0xffffffff;
        }
        else {
          (**(code **)*param_4)(param_4,&DAT_00524e90,&local_8);
          if (local_8 == (int *)0x0) {
            return 0x80040001;
          }
          (**(code **)(*local_8 + 0xc))(local_8,&local_16);
          (**(code **)(*local_8 + 8))(local_8);
        }
      }
      else if (sVar1 == 8) {
        if (param_4 == (int *)0x0) {
          local_16 = (int *)0x0;
        }
        else {
          local_16 = (int *)*param_4;
        }
        if (local_16 != (int *)0x0) {
          uVar3 = FUN_00459283();
          local_12 = (uVar3 * 1000) / 0x3c;
        }
      }
      else if (sVar1 == 9) {
        if (param_4 == (int *)0x0) {
          local_16 = (int *)((uint)local_16 & 0xffff0000);
        }
        else {
          iVar4 = FUN_00456a7d(param_4,(undefined2 *)&local_16);
          if (iVar4 != 0) {
            iVar4 = FUN_00456acb(param_4,(undefined2 *)&local_16);
            if (iVar4 != 0) {
              return 0x80040001;
            }
            local_16 = (int *)CONCAT22(local_16._2_2_,-(short)local_16);
          }
        }
      }
      else if (sVar1 == 10) {
        local_16 = param_1;
      }
      iVar4 = FUN_004fd404(puVar2,&local_20);
      if (iVar4 < 0) {
        uVar5 = 0x80040014;
      }
      else {
        (**(code **)(*param_2 + 4))(param_2);
      }
    }
  }
  return uVar5;
}


