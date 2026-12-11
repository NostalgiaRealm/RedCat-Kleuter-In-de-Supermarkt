
/* ==== FUN_004f9145 @ 004f9145 ==== 
 * signature: uint __stdcall FUN_004f9145(short param_1)
 * body: 004f9145-004f928d
 */

uint FUN_004f9145(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint *puVar5;
  byte local_140 [264];
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  uint *local_2c;
  undefined4 local_28;
  uint *local_24;
  int local_10;
  int local_c;
  uint *local_8;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  puVar5 = (uint *)0x0;
  if ((DAT_0052c284 == (undefined4 *)0x0) || (DAT_0052c2d0 != '\0')) goto LAB_004f9268;
  DAT_0052c2d0 = 1;
  uVar3 = uVar4;
  if (param_1 == 0x238c) {
LAB_004f919e:
    sVar1 = 0x65;
LAB_004f91b4:
    FUN_00505281(local_140,0x103,sVar1);
    puVar5 = (uint *)FUN_0048311e(local_140);
    if (DAT_0052c288 == (uint *)0x0) {
      DAT_0052c288 = (uint *)FUN_0050471d(1,1);
      if (DAT_0052c288 == (uint *)0x0) goto LAB_004f9261;
      *(undefined1 *)*DAT_0052c288 = 0;
    }
    else {
      FUN_0050475c(DAT_0052c288,&DAT_005280d4,1);
    }
    local_34 = DAT_0052c284;
    local_30 = 1;
    local_28 = 1;
    local_24 = DAT_0052c288;
    local_38 = 6;
    local_2c = puVar5;
    FUN_00491b79(DAT_0052c284,0x2bd,3,&local_38,&local_c,&local_10);
    if (local_c == 4) {
      uVar3 = (short)local_8;
    }
    else {
      FUN_004834fe(local_c,local_8);
    }
  }
  else {
    if (param_1 == 0x23f0) {
      sVar1 = 100;
      goto LAB_004f91b4;
    }
    if (param_1 == 0x5ae6) {
      sVar1 = 99;
      goto LAB_004f91b4;
    }
    if (param_1 == 0x5aeb) {
      sVar1 = 0x62;
      goto LAB_004f91b4;
    }
    if (param_1 == 0x6dc4) goto LAB_004f919e;
  }
LAB_004f9261:
  DAT_0052c2d0 = '\0';
LAB_004f9268:
  FUN_0050472d(DAT_0052c288);
  uVar2 = FUN_0050472d(puVar5);
  DAT_0052c288 = (uint *)0x0;
  return CONCAT22((short)((uint)uVar2 >> 0x10),uVar3);
}


