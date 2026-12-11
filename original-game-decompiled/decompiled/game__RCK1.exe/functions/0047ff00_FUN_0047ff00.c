
/* ==== FUN_0047ff00 @ 0047ff00 ==== 
 * signature: undefined __stdcall FUN_0047ff00(void)
 * body: 0047ff00-0047fff9
 */

void FUN_0047ff00(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  int *piVar6;
  ushort uVar7;
  int *piVar8;
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar7 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  local_14 = DAT_00535d06;
  local_10 = DAT_00535d0a;
  FUN_0048252e();
  piVar6 = &local_c;
  piVar8 = &local_14;
  local_8 = (uint *)0x0;
  local_c = 4;
  uVar4 = FUN_00482d28(uVar7);
  FUN_0047fd97(0,CONCAT22(extraout_var,uVar4),piVar8,piVar6);
  if (DAT_00535d8a == 0) {
    FUN_004834fe(local_14,local_10);
    cVar3 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar5 = FUN_0048317b(8);
      cVar3 = (char)uVar5;
    }
    if (cVar3 != '\0') {
      piVar6 = (int *)(*DAT_00535cfa + DAT_00535d02);
      *piVar6 = DAT_00535d06;
      piVar6[1] = (int)DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = local_c;
    DAT_00535d0a = local_8;
  }
  return;
}


