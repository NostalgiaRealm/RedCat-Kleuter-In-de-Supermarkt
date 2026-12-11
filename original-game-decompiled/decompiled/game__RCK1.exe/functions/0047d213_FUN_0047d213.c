
/* ==== FUN_0047d213 @ 0047d213 ==== 
 * signature: undefined __stdcall FUN_0047d213(undefined4 * param_1, short param_2)
 * body: 0047d213-0047d302
 */

void FUN_0047d213(undefined4 *param_1,short param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  cVar2 = (**(code **)(*(int *)*param_1 + 0x28))(param_1,param_2);
  uVar1 = DAT_00535d0a;
  if (cVar2 == '\0') {
    if (param_2 == 0xf) {
      uVar5 = (uint)(*(uint *)(*DAT_00535cfa + -4 + DAT_00535d02) == DAT_00535d0a);
    }
    else if (param_2 == 0xe) {
      cVar2 = (**(code **)(*(int *)*param_1 + 0x28))(param_1,0xf);
      if (cVar2 != '\0') {
        DAT_00535d0a = (uint)(DAT_00535d0a == 0);
        return;
      }
      uVar5 = (uint)(*(uint *)(*DAT_00535cfa + -4 + DAT_00535d02) != DAT_00535d0a);
    }
    FUN_00483490();
    FUN_00483490();
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar3 = FUN_0048317b(8);
      cVar2 = (char)uVar3;
    }
    uVar1 = uVar5;
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar4 = DAT_00535d06;
      puVar4[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
      DAT_00535d06 = 4;
    }
  }
  DAT_00535d0a = uVar1;
  return;
}


