
/* ==== FUN_00476fc0 @ 00476fc0 ==== 
 * signature: undefined __stdcall FUN_00476fc0(char param_1)
 * body: 00476fc0-004772e3
 */

void FUN_00476fc0(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  void *_Dst;
  int *piVar5;
  short sVar6;
  uint uVar7;
  undefined *local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  uint *local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  uVar2 = FUN_00483f83(1,8,&local_2c);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00483f83(2,6,(int *)&local_8);
    if ((char)uVar2 != '\0') {
      sVar6 = (short)DAT_00535d0a + -1;
      _Dst = (void *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
      local_c = (uint)DAT_00535d0a & 0x80000000;
      local_38 = *(undefined4 *)((int)_Dst + 0xc);
      local_3c = *(undefined **)((int)_Dst + 8);
      DAT_00535d02 = DAT_00535d02 + -8;
      uVar7 = (uint)sVar6;
      DAT_00535d0a = (uint *)(uVar7 | local_c);
      FID_conflict__memcpy(_Dst,(undefined4 *)((int)_Dst + 8),uVar7 * 8);
      uVar3 = FUN_0047a5b6(&local_3c);
      if ((char)uVar3 == '\0') {
        if (param_1 == '\0') {
          pcVar4 = *(code **)(*(int *)*local_8 + 4);
        }
        else {
          pcVar4 = *(code **)(*(int *)*local_8 + 8);
        }
        cVar1 = (*pcVar4)(local_8,local_2c);
        if (cVar1 == '\0') {
          FUN_004825fe(4);
        }
      }
      else {
        local_24 = 0;
        local_34 = DAT_00535d02 + uVar7 * -8;
        local_28 = FUN_004793fe(local_8);
        local_14 = 0;
        if (0 < local_28) {
          do {
            FUN_004793d4(local_8,local_14,&local_1c);
            if (local_1c == 6) {
              cVar1 = '\x01';
              if (DAT_00535cfe <= DAT_00535d02 + 8) {
                uVar2 = FUN_0048317b(8);
                cVar1 = (char)uVar2;
              }
              if (cVar1 != '\0') {
                piVar5 = (int *)(*DAT_00535cfa + DAT_00535d02);
                *piVar5 = DAT_00535d06;
                piVar5[1] = (int)DAT_00535d0a;
                DAT_00535d02 = DAT_00535d02 + 8;
              }
              DAT_00535d06 = local_1c;
              DAT_00535d0a = local_18;
              FUN_0048353d(&DAT_00535d06);
              local_10 = local_34 + 8;
              if (1 < sVar6) {
                local_30 = uVar7 - 1;
                do {
                  cVar1 = '\x01';
                  if (DAT_00535cfe <= DAT_00535d02 + 8) {
                    uVar2 = FUN_0048317b(8);
                    cVar1 = (char)uVar2;
                  }
                  if (cVar1 != '\0') {
                    piVar5 = (int *)(*DAT_00535cfa + DAT_00535d02);
                    *piVar5 = DAT_00535d06;
                    piVar5[1] = (int)DAT_00535d0a;
                    DAT_00535d02 = DAT_00535d02 + 8;
                  }
                  DAT_00535d06 = *(int *)(*DAT_00535cfa + local_10);
                  DAT_00535d0a = (uint *)((int *)(*DAT_00535cfa + local_10))[1];
                  FUN_0048353d(&DAT_00535d06);
                  local_10 = local_10 + 8;
                  local_30 = local_30 + -1;
                } while (local_30 != 0);
              }
              cVar1 = '\x01';
              if (DAT_00535cfe <= DAT_00535d02 + 8) {
                uVar2 = FUN_0048317b(8);
                cVar1 = (char)uVar2;
              }
              if (cVar1 != '\0') {
                piVar5 = (int *)(*DAT_00535cfa + DAT_00535d02);
                *piVar5 = DAT_00535d06;
                piVar5[1] = (int)DAT_00535d0a;
                DAT_00535d02 = DAT_00535d02 + 8;
                DAT_00535d06 = 4;
              }
              DAT_00535d0a = (uint *)(uVar7 | local_c);
              if (param_1 == '\0') {
                pcVar4 = *(code **)(*(int *)*local_18 + 4);
              }
              else {
                pcVar4 = *(code **)(*(int *)*local_18 + 8);
              }
              cVar1 = (*pcVar4)(local_18,local_2c);
              if (cVar1 == '\0') {
                if (-1 < sVar6) {
                  local_10 = uVar7 + 1;
                  do {
                    FUN_00483490();
                    local_10 = local_10 + -1;
                  } while (local_10 != 0);
                  local_10 = 0;
                }
              }
              else {
                FUN_004813f8(2,0,0);
                if (DAT_00535d86 == 8) break;
                if (local_c != 0) {
                  FUN_004834fe(local_24,local_20);
                  local_24 = DAT_00535d06;
                  local_20 = DAT_00535d0a;
                  FUN_0048252e();
                }
              }
            }
            FUN_004834fe(local_1c,local_18);
            local_14 = local_14 + 1;
          } while (local_14 < local_28);
        }
        if (local_c == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = &local_24;
        }
        FUN_00483e1a(piVar5);
      }
    }
  }
  return;
}


