
/* ==== FUN_004ca232 @ 004ca232 ==== 
 * signature: int * __stdcall FUN_004ca232(int param_1, ushort param_2, ushort param_3, int param_4, int * param_5)
 * body: 004ca232-004ca389
 */

int * FUN_004ca232(int param_1,ushort param_2,ushort param_3,int param_4,int *param_5)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  undefined1 *puVar5;
  ushort uVar6;
  short sVar7;
  ushort local_8;
  ushort local_6;
  
  sVar7 = 0;
  if (param_3 != 0) {
    if (param_5 == (int *)0x0) {
      param_5 = FUN_004a8bb7((uint)param_3 * 8 + 8);
      if (param_5 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar2 = FUN_004dd99e();
      *(int *)*param_5 = iVar2;
      *(undefined2 *)(*param_5 + 4) = 0;
      *(ushort *)(*param_5 + 6) = param_3 - 1;
    }
    psVar3 = (short *)(*param_5 + 8);
    if (param_4 == 0) {
      puVar5 = (undefined1 *)(param_1 + 0x28);
    }
    else {
      puVar5 = (undefined1 *)(param_1 + 0x24 + (uint)param_2 * 4);
      local_6 = 0;
      psVar4 = psVar3;
      sVar1 = sVar7;
      if (0 < (int)((uint)param_3 - (uint)param_2)) {
        do {
          *psVar4 = sVar1;
          psVar3 = psVar4 + 4;
          sVar7 = sVar1 + 1;
          local_6 = local_6 + 1;
          sVar1 = sVar1 + -0x1ff;
          psVar4[3] = sVar1;
          psVar4[2] = sVar1;
          psVar4[1] = sVar1;
          psVar4 = psVar3;
          sVar1 = sVar7;
        } while ((int)(uint)local_6 < (int)((uint)param_3 - (uint)param_2));
      }
    }
    if (param_2 != 0) {
      local_8 = param_2;
      do {
        *psVar3 = sVar7;
        sVar7 = sVar7 + 1;
        psVar3[1] = CONCAT11(puVar5[2],puVar5[2]);
        psVar3[2] = CONCAT11(puVar5[1],puVar5[1]);
        psVar3[3] = CONCAT11(*puVar5,*puVar5);
        if (param_4 == 0) {
          puVar5 = puVar5 + 4;
        }
        else {
          puVar5 = puVar5 + -4;
        }
        psVar3 = psVar3 + 4;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    if (param_4 == 0) {
      uVar6 = 0;
      if (0 < (int)((uint)param_3 - (uint)param_2)) {
        do {
          *psVar3 = sVar7;
          uVar6 = uVar6 + 1;
          sVar1 = sVar7 + 0x101;
          psVar3[3] = sVar1;
          psVar3[2] = sVar1;
          psVar3[1] = sVar1;
          psVar3 = psVar3 + 4;
          sVar7 = sVar7 + 1;
        } while ((int)(uint)uVar6 < (int)((uint)param_3 - (uint)param_2));
      }
    }
  }
  return param_5;
}


