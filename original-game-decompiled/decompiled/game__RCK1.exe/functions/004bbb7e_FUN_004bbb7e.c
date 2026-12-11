
/* ==== FUN_004bbb7e @ 004bbb7e ==== 
 * signature: uint __stdcall FUN_004bbb7e(byte * param_1, uint param_2, byte * param_3)
 * body: 004bbb7e-004bbc65
 */

uint FUN_004bbb7e(byte *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 in_EAX;
  undefined2 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar4;
  short sVar6;
  short local_8;
  short local_6;
  
  uVar5 = (undefined2)((uint)in_EAX >> 0x10);
  bVar1 = param_1[param_2];
  do {
    sVar6 = (short)param_2;
    if (bVar1 == 0) {
      return CONCAT22(uVar5,sVar6);
    }
    sVar2 = FUN_004e9c79(param_1,sVar6);
    iVar4 = CONCAT22(extraout_var,sVar2);
    uVar5 = extraout_var;
    if (sVar2 < 1) {
      local_6 = 0;
      bVar1 = *param_3;
      while (uVar5 = (undefined2)((uint)iVar4 >> 0x10), bVar1 != 0) {
        sVar2 = FUN_004e9c79(param_3,local_6);
        if ((sVar2 < 1) && (local_8 = 0, param_1[param_2] == param_3[local_6])) {
          do {
            sVar2 = FUN_004e9c79(param_1,local_8 + sVar6);
            sVar3 = FUN_004e9c79(param_3,local_8 + local_6);
            if (sVar3 != sVar2) break;
            if ((sVar2 == 0) || (sVar2 == 1)) {
              return CONCAT22(extraout_var_00,local_8 + sVar6);
            }
            local_8 = local_8 + 1;
          } while (param_1[(int)local_8 + param_2] == param_3[(int)local_6 + (int)local_8]);
        }
        local_6 = local_6 + 1;
        iVar4 = (int)local_6;
        bVar1 = param_3[iVar4];
      }
    }
    param_2 = param_2 + 1;
    bVar1 = param_1[param_2];
  } while( true );
}


