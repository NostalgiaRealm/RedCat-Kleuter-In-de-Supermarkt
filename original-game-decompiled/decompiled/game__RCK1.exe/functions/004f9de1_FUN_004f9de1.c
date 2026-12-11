
/* ==== FUN_004f9de1 @ 004f9de1 ==== 
 * signature: undefined __stdcall FUN_004f9de1(undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 004f9de1-004f9f2c
 */

void FUN_004f9de1(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  undefined *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  uint local_c;
  int local_8;
  
  local_8 = (int)param_3;
  local_2c = *param_2;
  local_28 = param_2[1];
  local_24 = *param_1;
  local_20 = param_1[1];
  FUN_004dda4b(&local_30);
  FUN_004e006e(DAT_00532b4e);
  local_c = FUN_00459283();
  local_16 = (undefined2)
             ((int)(((int)local_28._2_2_ - (int)local_20._2_2_) +
                   ((int)local_28._2_2_ - (int)local_20._2_2_ >> 0x1f & 7U)) >> 3);
  local_18 = (undefined2)
             ((int)(((int)local_2c._2_2_ - (int)local_24._2_2_) +
                   ((int)local_2c._2_2_ - (int)local_24._2_2_ >> 0x1f & 7U)) >> 3);
  local_1a = (undefined2)
             ((int)(((int)(short)local_2c - (int)(short)local_24) +
                   ((int)(short)local_2c - (int)(short)local_24 >> 0x1f & 7U)) >> 3);
  local_1c = (undefined2)
             ((int)(((int)(short)local_28 - (int)(short)local_20) +
                   ((int)(short)local_28 - (int)(short)local_20 >> 0x1f & 7U)) >> 3);
  FUN_004df36e(10);
  FUN_004df3f4(&DAT_0052dfea);
  sVar1 = 1;
  do {
    sVar2 = sVar1 + 1;
    FUN_004f9d74(sVar1,(int)&local_2c);
    sVar1 = sVar2;
  } while (sVar2 < 5);
  FUN_004f9d74(1,(int)&local_2c);
  FUN_004f9d74(5,(int)&local_2c);
  FUN_004f9d74(2,(int)&local_2c);
  FUN_004f9d74(6,(int)&local_2c);
  FUN_004f9d74(3,(int)&local_2c);
  FUN_004f9d74(7,(int)&local_2c);
  FUN_004f9d74(4,(int)&local_2c);
  FUN_004f9d74(8,(int)&local_2c);
  sVar1 = 5;
  do {
    sVar2 = sVar1 + 1;
    FUN_004f9d74(sVar1,(int)&local_2c);
    sVar1 = sVar2;
  } while (sVar2 < 9);
  FUN_004df3d8();
  FUN_004e006e(local_30);
  return;
}


