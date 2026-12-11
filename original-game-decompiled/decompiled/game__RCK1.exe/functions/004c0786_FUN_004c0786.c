
/* ==== FUN_004c0786 @ 004c0786 ==== 
 * signature: short __stdcall FUN_004c0786(char param_1)
 * body: 004c0786-004c0921
 */

short FUN_004c0786(char param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 *extraout_EAX;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte local_128 [264];
  undefined *local_20;
  undefined4 local_1c;
  short local_18;
  short local_16;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  ushort local_8;
  short local_6;
  
  local_6 = 0;
  bVar1 = *(byte *)(*DAT_00536558 + 6);
  if ((bVar1 & 4) == 0) {
    if ((bVar1 & 8) == 0) {
      if ((bVar1 & 0x10) == 0) {
        return 0;
      }
      sVar2 = 0x213e;
      sVar3 = -1;
    }
    else {
      sVar2 = 0x2134;
      sVar3 = 2;
    }
  }
  else {
    sVar2 = 0x2134;
    sVar3 = 1;
  }
  if ((param_1 != '\0') && (local_6 = FUN_0045f4e2(sVar2,bVar1 & 0x1c), local_6 != 0)) {
    FUN_004360a1(0x26ac,(undefined *)0x0);
    return local_6;
  }
  FUN_00505281(local_128,0x2134,sVar3);
  puVar7 = FUN_004e1365(0x444c4f47,sVar2);
  FUN_004c0a11((short *)*extraout_EAX,(short *)&DAT_0052df8e);
  puVar4 = FUN_00430049((short)puVar7,(ushort *)0x0,-1);
  FUN_004dda4b(&local_20);
  FUN_004e006e((undefined *)puVar4);
  local_c = 0;
  local_e = 0;
  local_10 = 0;
  FUN_004df94e((uint *)&local_10);
  local_c = 0xffff;
  local_e = 0xffff;
  local_10 = 0xffff;
  FUN_004df79e((uint *)&local_10);
  FUN_005001b0((int)puVar4);
  FUN_00430132((int)puVar4);
  if (sVar3 != -1) {
    FUN_00430203((int)puVar4,2,&local_8,&local_14,&local_1c);
    FUN_004d9e1c(1);
    FUN_004d9def(1);
    FUN_004d9e44(1);
    FUN_004d9e6d(0x12);
    sVar2 = local_18 + -4;
    sVar3 = FUN_004dac84(local_128);
    FUN_004ded2f(local_1c._2_2_ + (short)((((int)local_16 - (int)sVar3) - (int)local_1c._2_2_) / 2),
                 sVar2);
    FUN_004dab3b(local_128);
  }
  uVar5 = FUN_00459283();
  do {
    uVar6 = FUN_00459283();
  } while (uVar6 < uVar5 + 0x78);
  FUN_004e006e(local_20);
  FUN_004300f7((undefined *)puVar4);
  return local_6;
}


