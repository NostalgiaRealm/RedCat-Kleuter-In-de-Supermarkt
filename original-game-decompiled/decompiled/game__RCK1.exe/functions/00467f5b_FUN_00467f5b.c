
/* ==== FUN_00467f5b @ 00467f5b ==== 
 * signature: undefined __stdcall FUN_00467f5b(int * param_1, int * param_2, short * param_3, char param_4)
 * body: 00467f5b-00468057
 */

void FUN_00467f5b(int *param_1,int *param_2,short *param_3,char param_4)

{
  uint *puVar1;
  short sVar2;
  undefined2 local_d4 [52];
  undefined4 *local_6c;
  undefined4 local_68 [8];
  code *local_48;
  code *local_3c;
  undefined2 local_18 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined *local_8;
  
  local_10 = *(undefined4 *)(*param_1 + 2);
  local_c = *(undefined4 *)(*param_1 + 6);
  FUN_004dda4b(&local_8);
  FUN_004df20a(local_d4);
  FUN_004364f4(local_18);
  FUN_004dd4cf(local_18);
  FUN_004e019d(local_68);
  local_48 = FUN_00467f07;
  if (param_4 != '\0') {
    local_3c = FUN_004eca55;
  }
  local_6c = local_68;
  DAT_00535454 = 0;
  DAT_0053545c = 0;
  FUN_00468058(param_1,(short *)&local_10);
  FUN_004dd518((undefined *)local_d4);
  FUN_004e006e(local_8);
  if ((DAT_0053545c == 0) && (DAT_00535454 == 0)) {
    DAT_00535454 = *(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
    if ((1 < DAT_00535454) && (DAT_00535454 < 9)) {
      sVar2 = DAT_00535454;
      puVar1 = (uint *)FUN_004bf188(DAT_00535454);
      FUN_00467ec5(puVar1,sVar2);
    }
  }
  *param_2 = DAT_0053545c;
  *param_3 = DAT_00535454;
  return;
}


