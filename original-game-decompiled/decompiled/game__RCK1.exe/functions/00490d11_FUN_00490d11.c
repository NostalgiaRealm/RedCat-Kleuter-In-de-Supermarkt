
/* ==== FUN_00490d11 @ 00490d11 ==== 
 * signature: undefined __stdcall FUN_00490d11(byte param_1, int * param_2, uint * param_3)
 * body: 00490d11-00490e20
 */

void FUN_00490d11(byte param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  short sVar2;
  uint *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  longlong lVar6;
  byte local_21c [264];
  uint local_114 [66];
  int local_c;
  uint *local_8;
  
  local_c = *param_2;
  local_8 = (uint *)param_2[1];
  pbVar5 = (byte *)0x0;
  if (param_3 != (uint *)0x0) {
    pbVar5 = local_21c;
    FUN_004830b6(param_3,local_21c);
  }
  if (local_c == 1) {
    FUN_004830b6(local_8,(undefined1 *)local_114);
    puVar3 = local_114;
    bVar1 = param_1 | 2;
  }
  else {
    puVar3 = local_8;
    if (local_c != 4) {
      if (local_c == 8) {
        if (local_8 == (uint *)0x55) {
          sVar2 = 0;
        }
        else if (local_8 == (uint *)0x1aa) {
          sVar2 = 1;
        }
        else {
          if (local_8 != (uint *)0x1ab) {
            FUN_004825bf(0x29);
            return;
          }
          sVar2 = -1;
        }
        sVar2 = FUN_0049a46b(sVar2);
        puVar3 = (uint *)(int)sVar2;
      }
      else {
        if (local_c != 9) {
          FUN_004825bf(0x29);
          goto LAB_00490e03;
        }
        lVar6 = __ftol();
        puVar3 = (uint *)lVar6;
        local_c = 4;
        local_8 = puVar3;
      }
    }
    bVar1 = param_1 | 1;
  }
  uVar4 = FUN_00497001(bVar1,pbVar5,(byte *)puVar3);
  if ((char)uVar4 == '\0') {
    FUN_004825fe(0x29);
  }
LAB_00490e03:
  FUN_0050472d(param_3);
  FUN_004834fe(local_c,local_8);
  FUN_00483af0();
  return;
}


