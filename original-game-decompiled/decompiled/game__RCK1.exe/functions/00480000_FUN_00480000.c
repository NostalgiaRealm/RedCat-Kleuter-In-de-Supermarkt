
/* ==== FUN_00480000 @ 00480000 ==== 
 * signature: undefined __stdcall FUN_00480000(void)
 * body: 00480000-004800a6
 */

void FUN_00480000(void)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  int *in_EAX;
  undefined2 extraout_var;
  ushort uVar4;
  int *piVar5;
  int *piVar6;
  int local_10;
  uint *local_c;
  int local_8;
  uint *local_4;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*in_EAX + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*in_EAX + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  local_10 = DAT_00535d06;
  local_c = DAT_00535d0a;
  FUN_0048252e();
  local_8 = DAT_00535d06;
  local_4 = DAT_00535d0a;
  FUN_0048252e();
  piVar6 = &local_10;
  piVar5 = &local_8;
  uVar3 = FUN_00482d28(uVar4);
  FUN_0047fd97(1,CONCAT22(extraout_var,uVar3),piVar5,piVar6);
  if (DAT_00535d8a == 0) {
    FUN_004834fe(local_10,local_c);
    FUN_004834fe(local_8,local_4);
  }
  return;
}


