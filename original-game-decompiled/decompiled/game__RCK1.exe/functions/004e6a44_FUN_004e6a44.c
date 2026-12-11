
/* ==== FUN_004e6a44 @ 004e6a44 ==== 
 * signature: float10 __stdcall FUN_004e6a44(double param_1, uint param_2)
 * body: 004e6a44-004e6bb4
 */

float10 FUN_004e6a44(double param_1,uint param_2)

{
  double dVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  ushort unaff_SI;
  bool bVar6;
  undefined8 local_c;
  
  uVar3 = FUN_004e624b(param_1._0_4_,param_1._4_4_,unaff_SI);
  if (((char)uVar3 == '\0') || ((param_2 & 1) == 0)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  if ((param_2 == 0) &&
     ((((ulonglong)param_1 & 0x7fffffff00000000) == 0 && param_1._0_4_ == 0 ||
      (iVar4 = FUN_004e61df(param_1._0_4_,param_1._4_4_), iVar4 != 0)))) {
    FUN_004e6199((undefined4 *)&local_c,0,0,0);
  }
  else if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && param_1._0_4_ == 0) {
    if ((int)param_2 < 1) {
      FUN_004e6175((undefined4 *)&local_c,cVar5);
    }
    else {
      local_c = 0.0;
    }
  }
  else {
    iVar4 = FUN_004e61df(param_1._0_4_,param_1._4_4_);
    if (iVar4 == 0) {
      bVar6 = (int)param_2 < 0;
      if (bVar6) {
        if (param_2 == 0x80000000) {
          param_1 = param_1 * param_1;
          param_2 = 0x40000000;
        }
        else {
          param_2 = -param_2;
        }
      }
      local_c = 1.0;
      dVar1 = local_c;
      for (; param_2 != 0; param_2 = (int)param_2 >> 1) {
        if ((param_2 & 1) != 0) {
          dVar1 = dVar1 * param_1;
        }
        param_1 = param_1 * param_1;
      }
      local_c = dVar1;
      if (bVar6) {
        local_c._4_4_ = (int)((ulonglong)dVar1 >> 0x20);
        iVar4 = local_c._4_4_;
        local_c._0_4_ = SUB84(dVar1,0);
        iVar2 = (int)local_c;
        iVar4 = FUN_004e61df(iVar2,iVar4);
        if (iVar4 == 0) {
          if (((ulonglong)local_c & 0x7fffffff00000000) == 0 && (int)local_c == 0) {
            FUN_004e6175((undefined4 *)&local_c,cVar5);
          }
          else {
            local_c = 1.0 / local_c;
          }
        }
        else {
          local_c = 0.0;
        }
      }
    }
    else if ((int)param_2 < 1) {
      if (cVar5 == '\0') {
        local_c = 0.0;
      }
      else {
        local_c = 0.0;
      }
    }
    else {
      FUN_004e6175((undefined4 *)&local_c,cVar5);
    }
  }
  return (float10)local_c;
}


