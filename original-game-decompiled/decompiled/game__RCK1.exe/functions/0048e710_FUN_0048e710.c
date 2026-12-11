
/* ==== FUN_0048e710 @ 0048e710 ==== 
 * signature: uint __stdcall FUN_0048e710(undefined4 param_1, short param_2)
 * body: 0048e710-0048e836
 */

uint FUN_0048e710(undefined4 param_1,short param_2)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  if (param_2 == 0xf) {
    local_1c = *(int *)(*DAT_00535cfa + DAT_00535d02 + -8);
    local_18 = *(undefined4 *)(*DAT_00535cfa + DAT_00535d02 + -4);
    local_14 = DAT_00535d06;
    local_10 = DAT_00535d0a;
    bVar2 = FUN_0048e864(&local_1c,(int *)&local_c);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      bVar2 = FUN_0048e864(&local_14,(int *)&local_8);
      in_EAX = CONCAT31(extraout_var_00,bVar2);
      if (bVar2) {
        iVar4 = FUN_0050506e(local_c);
        iVar5 = FUN_0050506e(local_8);
        bVar2 = iVar5 == iVar4;
        if (bVar2) {
          iVar4 = iVar4 + -0x12;
          pcVar9 = (char *)(*local_c + 0x12);
          pcVar6 = (char *)(*local_8 + 0x12);
          while ((0 < iVar4 && (bVar10 = bVar2 != false, bVar2 = false, bVar10))) {
            cVar3 = *pcVar6;
            cVar1 = *pcVar9;
            iVar4 = iVar4 + -1;
            pcVar9 = pcVar9 + 1;
            pcVar6 = pcVar6 + 1;
            bVar2 = cVar3 == cVar1;
          }
        }
        FUN_00483490();
        FUN_00483490();
        cVar3 = '\x01';
        if (DAT_00535cfe <= DAT_00535d02 + 8) {
          uVar7 = FUN_0048317b(8);
          cVar3 = (char)uVar7;
        }
        if (cVar3 != '\0') {
          piVar8 = (int *)(*DAT_00535cfa + DAT_00535d02);
          *piVar8 = DAT_00535d06;
          piVar8[1] = DAT_00535d0a;
          DAT_00535d02 = DAT_00535d02 + 8;
        }
        DAT_00535d06 = 4;
        DAT_00535d0a = (int)bVar2;
        return 1;
      }
    }
  }
  return in_EAX & 0xffffff00;
}


