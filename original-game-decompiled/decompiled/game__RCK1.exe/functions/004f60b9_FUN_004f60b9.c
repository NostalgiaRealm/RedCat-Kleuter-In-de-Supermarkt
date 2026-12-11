
/* ==== FUN_004f60b9 @ 004f60b9 ==== 
 * signature: undefined4 __stdcall FUN_004f60b9(int param_1, ushort param_2, undefined4 param_3, char param_4)
 * body: 004f60b9-004f62f4
 */

uint FUN_004f60b9(int param_1,ushort param_2,undefined4 param_3,char param_4)

{
  undefined2 *puVar1;
  byte bVar2;
  char cVar3;
  char *in_EAX;
  undefined4 uVar4;
  uint uVar5;
  undefined3 extraout_var;
  short sVar6;
  bool bVar7;
  int local_30 [7];
  int local_14;
  char *local_c;
  undefined4 local_8;
  
  sVar6 = 0;
  local_8 = (undefined2 *)0x0;
  if ((short)param_2 < 1) goto LAB_004f62d4;
  local_c = (char *)((short)param_2 * 0x18 + 0xfa8 + param_1);
  bVar2 = (byte)param_2;
  if ((short)param_3 == 1) {
    if ((short)param_2 < 0x80) {
      bVar7 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x549a + param_1) & 1 << (bVar2 & 0x1f))
              != 0;
    }
    else {
      bVar7 = false;
    }
    if (bVar7) {
      if ((*(ushort *)(DAT_0052e5d8 + 0x9ac) == param_2) && (DAT_0052c2c8 == 0x19)) {
        uVar5 = FUN_004596b9();
        DAT_0052c2c8 = 0x1c;
        if (uVar5 < (uint)(DAT_00532c2a - DAT_00532c22)) goto LAB_004f6197;
      }
      else {
LAB_004f6197:
        DAT_0052c2c8 = 0x19;
      }
LAB_004f626b:
      local_8 = &DAT_00532c42;
      sVar6 = DAT_0052c2c8;
    }
  }
  else if ((short)param_3 == 4) {
    if ((short)param_2 < 0x80) {
      bVar7 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x54aa + param_1) & 1 << (bVar2 & 0x1f))
              != 0;
    }
    else {
      bVar7 = false;
    }
    if (bVar7) {
      sVar6 = 0x25;
    }
    local_8 = &DAT_00532c42;
  }
  else if ((short)param_3 == 8) {
    sVar6 = 0x21;
  }
  else if ((short)param_3 == 9) {
    sVar6 = 0x22;
  }
  else if ((short)param_3 == 10) {
    sVar6 = 0x23;
  }
  else if ((short)param_3 == 0x18) {
    if ((short)param_2 < 0x80) {
      bVar7 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x549a + param_1) & 1 << (bVar2 & 0x1f))
              != 0;
    }
    else {
      bVar7 = false;
    }
    if (bVar7) {
      if ((*(ushort *)(DAT_0052e5d8 + 0x9ac) == param_2) && (DAT_0052c2c8 == 0x1d)) {
        uVar5 = FUN_004596b9();
        DAT_0052c2c8 = 0x20;
        if ((uint)(DAT_00532c2a - DAT_00532c22) <= uVar5) goto LAB_004f626b;
      }
      DAT_0052c2c8 = 0x1d;
      goto LAB_004f626b;
    }
  }
  if (sVar6 != 0) {
    local_14 = 0;
    uVar4 = FUN_00432631(param_2,sVar6,(int)local_8,param_1,local_30);
    if (local_14 != 0) {
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  uVar5 = FUN_004f5f4a(param_1,param_2,(short)param_3);
  if ((char)uVar5 != '\0') {
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  in_EAX = local_c;
  if (*local_c == '\x10') {
    puVar1 = *(undefined2 **)(local_c + 4);
    local_8._2_2_ = (short)((uint)puVar1 >> 0x10);
    bVar7 = local_8._2_2_ != 0;
    local_8 = puVar1;
    if (bVar7) {
      cVar3 = FUN_004f59c3(puVar1,(short)param_3,param_2);
      in_EAX = (char *)CONCAT31(extraout_var,cVar3);
      if (cVar3 != '\0') {
        return CONCAT31(extraout_var,1);
      }
    }
  }
LAB_004f62d4:
  if (param_4 != '\0') {
    uVar4 = FUN_004f62f5(param_3,'\0');
    in_EAX = (char *)CONCAT31((int3)((uint)uVar4 >> 8),1);
    if ((char)uVar4 != '\0') {
      return (uint)in_EAX;
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


