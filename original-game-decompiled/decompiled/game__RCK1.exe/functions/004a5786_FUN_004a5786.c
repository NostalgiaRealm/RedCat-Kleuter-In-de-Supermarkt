
/* ==== FUN_004a5786 @ 004a5786 ==== 
 * signature: undefined __stdcall FUN_004a5786(undefined1 param_1, int param_2, undefined4 param_3, undefined1 param_4, char param_5, char param_6, char param_7)
 * body: 004a5786-004a591b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a5786(undefined1 param_1,int param_2,undefined4 param_3,undefined1 param_4,char param_5,
                 char param_6,char param_7)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  byte local_44 [64];
  
  DAT_0053663c = param_1;
  FUN_0046674a(0x532b38,param_2);
  uVar3 = FUN_004bfd83(local_44);
  DAT_00532b43 = param_4;
  if ((char)uVar3 == '\0') {
    DAT_0052f748 = 0x46;
  }
  else {
    if (param_5 == '\0') {
      DAT_00532b38 = '\0';
    }
    if (param_6 == '\0') {
      DAT_00532b6f = 1;
    }
    if ((param_2 != 0) && (((byte)((ushort)*(undefined2 *)(param_2 + 6) >> 8) & 0xc0) != 0xc0)) {
      DAT_00532b38 = '\0';
    }
    uVar3 = FUN_004ec5a2(&DAT_0052f736);
    DAT_0052f72a = (short)uVar3 == 0;
    FUN_004a5781();
    FUN_004bf285();
    FUN_004a5785();
    if (DAT_00532b38 != '\0') {
      FUN_004a5784();
      FUN_004c0b73();
    }
    FUN_004322b1();
    FUN_004322fb();
    FUN_00417dfa();
    FUN_0043974d();
    FUN_004be78e();
    FUN_004a5783();
    FUN_004a5780();
    FUN_004a5782();
    FUN_004a5761(param_7 == '\0');
    piVar4 = (int *)FUN_004fef47();
    DAT_00532c06 = *(undefined4 *)(*piVar4 + 2);
    DAT_00532c0a = *(undefined4 *)(*piVar4 + 6);
    if (0 < (short)DAT_00532c06) {
      sVar2 = FUN_004aa872();
      DAT_00532c06._0_2_ = (short)DAT_00532c06 - sVar2;
    }
    FUN_004de4dd((short *)&DAT_00532c06,4,4);
    DAT_00532c1a = FUN_00459283();
    _DAT_00532c16 = 0;
    DAT_00532c1e = DAT_00532c1a;
    DAT_00532c2a = DAT_00532c1a;
    *(undefined1 *)(DAT_0052f752 + 0x5f12) = 0;
    *(undefined2 *)(DAT_0052f752 + 0x5f0c) = 0;
    uVar3 = DAT_00532c0a;
    iVar1 = DAT_0052f752;
    *(undefined4 *)(DAT_0052f752 + 0x5f04) = DAT_00532c06;
    *(undefined4 *)(iVar1 + 0x5f08) = uVar3;
    *(undefined4 *)(DAT_0052f752 + 0x5f00) = 0;
    FUN_004e77dd();
    FUN_004a571a();
  }
  return;
}


