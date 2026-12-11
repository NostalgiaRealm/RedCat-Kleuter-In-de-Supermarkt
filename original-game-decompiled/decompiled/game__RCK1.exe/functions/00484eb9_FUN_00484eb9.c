
/* ==== FUN_00484eb9 @ 00484eb9 ==== 
 * signature: undefined4 __stdcall FUN_00484eb9(int param_1, uint param_2, undefined4 * param_3, undefined4 * param_4, char param_5)
 * body: 00484eb9-0048508c
 */

undefined4
FUN_00484eb9(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint local_c;
  
  uVar2 = DAT_00535d94;
  DAT_00535de2 = DAT_00535de2 + 1;
  uVar9 = 0;
  DAT_00535d94 = 0;
  if (param_1 < 0) {
    uVar9 = 0x800407da;
    FUN_004825fe(0xb);
    sVar3 = DAT_00535d86;
    goto LAB_0048506f;
  }
  if (0 < (int)param_2) {
    local_c = param_2;
    do {
      cVar4 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar6 = FUN_0048317b(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        puVar8 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
        *puVar8 = DAT_00535d06;
        puVar8[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = *param_3;
      DAT_00535d0a = param_3[1];
      param_3 = param_3 + 2;
      FUN_0048353d(&DAT_00535d06);
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  cVar4 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar6 = FUN_0048317b(8);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    puVar8 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar8 = DAT_00535d06;
    puVar8[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
    DAT_00535d06 = 4;
  }
  sVar3 = DAT_00535d86;
  DAT_00535d0a = param_2;
  if (param_4 != (undefined4 *)0x0) {
    DAT_00535d0a = param_2 | 0x80000000;
  }
  if (param_5 == '\0') {
    bVar5 = FUN_00480be9(param_1);
    if (bVar5) {
      if ((DAT_00535d86 == 2) && (FUN_004813f8(2,0,0), DAT_00535d86 == 8)) {
        uVar9 = 0x80040001;
      }
      goto LAB_00485036;
    }
  }
  else {
    puVar7 = FUN_004731d9(DAT_00535d22,(ushort)param_1,'\0',(ushort *)0x0);
    if (puVar7 != (ushort *)0x0) {
      FUN_00480943((short)*(undefined4 *)(puVar7 + 2));
LAB_00485036:
      uVar1 = DAT_00535d0a;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = DAT_00535d06;
        param_4[1] = uVar1;
        FUN_0048252e();
      }
      goto LAB_0048506f;
    }
  }
  if (-1 < (int)param_2) {
    iVar10 = param_2 + 1;
    do {
      FUN_00483490();
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  uVar9 = 0x80040bc9;
LAB_0048506f:
  DAT_00535d86 = sVar3;
  FUN_00484e9b();
  DAT_00535d94 = uVar2;
  DAT_00535de2 = DAT_00535de2 + -1;
  return uVar9;
}


