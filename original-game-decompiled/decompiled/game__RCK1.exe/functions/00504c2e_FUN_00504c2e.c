
/* ==== FUN_00504c2e @ 00504c2e ==== 
 * signature: ushort * __stdcall FUN_00504c2e(uint param_1, char param_2, uint param_3)
 * body: 00504c2e-00504cd9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_00504c2e(uint param_1,char param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined1 local_c;
  
  puVar6 = (ushort *)0x0;
  bVar1 = true;
  bVar2 = FUN_004c00a7();
  do {
    if (bVar1) {
      bVar3 = FUN_004c018d(param_1);
      if (bVar3) goto LAB_00504c5e;
    }
    else {
LAB_00504c5e:
      if (param_2 == '\x01') {
        puVar6 = (ushort *)FUN_004a8bb7(param_1);
      }
      else {
        puVar6 = FUN_004a8c7f(param_1);
      }
      local_c = (byte)param_3 & 1;
      if (puVar6 != (ushort *)0x0) goto LAB_00504ca7;
    }
    if (!bVar1) break;
    FUN_004c00ce(bVar2);
    bVar1 = false;
    FUN_004c0066(0);
    cVar4 = FUN_004c00eb(param_1,param_3);
  } while (cVar4 != '\0');
  local_c = (byte)param_3;
  if (puVar6 == (ushort *)0x0) {
    uVar5 = FUN_004a9224();
    if ((short)uVar5 == 0) {
      _DAT_0052e008 = 0xff94;
    }
  }
  else {
LAB_00504ca7:
    FUN_004c01a3(param_1,local_c);
  }
  FUN_004c00ce(bVar2);
  return puVar6;
}


