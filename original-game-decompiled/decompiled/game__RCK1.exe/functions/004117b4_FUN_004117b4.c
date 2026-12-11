
/* ==== FUN_004117b4 @ 004117b4 ==== 
 * signature: uint __stdcall FUN_004117b4(int * param_1, short param_2, uint * param_3, undefined1 * param_4, short param_5, short param_6, short param_7)
 * body: 004117b4-00411863
 */

uint FUN_004117b4(int *param_1,short param_2,uint *param_3,undefined1 *param_4,short param_5,
                 short param_6,short param_7)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  undefined1 *puVar4;
  short sVar5;
  undefined1 *local_8;
  
  if (param_6 == 0) {
    uVar1 = *param_3;
    FUN_004ea54a(param_1,(int)param_2,param_3,param_5);
    uVar2 = *param_3 - (int)param_5;
    if (uVar2 != uVar1) {
      return uVar2 & 0xffffff00;
    }
  }
  else {
    sVar5 = 0;
    if (0 < param_6) {
      do {
        local_8 = param_4;
        uVar2 = FUN_004ea54a(param_1,(int)param_2,&local_8,param_7);
        if (local_8 + -(int)param_7 != param_4) {
          return uVar2 & 0xffffff00;
        }
        local_8 = param_4;
        puVar4 = (undefined1 *)((int)sVar5 + *param_3);
        sVar3 = param_7;
        if (0 < param_7) {
          do {
            sVar3 = sVar3 + -1;
            *puVar4 = *local_8;
            puVar4 = puVar4 + param_6;
            local_8 = local_8 + 1;
          } while (sVar3 != 0);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < param_6);
    }
    uVar2 = (uint)param_5;
    *param_3 = *param_3 + uVar2;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


