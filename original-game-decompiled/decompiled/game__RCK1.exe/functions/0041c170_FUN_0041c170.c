
/* ==== FUN_0041c170 @ 0041c170 ==== 
 * signature: short __stdcall FUN_0041c170(undefined4 param_1)
 * body: 0041c170-0041c3ea
 */

short FUN_0041c170(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  size_t sVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short unaff_SI;
  byte local_144;
  CHAR local_143 [263];
  int local_3c [10];
  int local_14;
  uint local_10;
  int *local_c;
  uint *local_8;
  
  piVar4 = (int *)FUN_00417827(param_1);
  local_8 = (uint *)0x0;
  local_c = (int *)0x0;
  cVar1 = FUN_0041532a(piVar4);
  if (cVar1 != '\0') {
    return unaff_SI;
  }
  sVar5 = FUN_0041581b(piVar4,0x10,&local_144,0x104);
  if (sVar5 == 0) {
    return unaff_SI;
  }
  sVar2 = FUN_0046c757(local_143,s_kMoaCfFormat_SWA_00528690);
  if (sVar2 == 0) {
    return unaff_SI;
  }
  puVar6 = FUN_004ea8c2(param_1,0x52867c,(undefined2 *)0x0);
  if (puVar6 == (uint *)0x0) {
    return unaff_SI;
  }
  uVar7 = FUN_00414a80((short)param_1);
  FUN_0042250a(local_3c,uVar7);
  iVar8 = FUN_004b0983(param_1,(int *)&local_c,(int *)0x0,(undefined4 *)0x0);
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = FUN_004b0bc7(param_1,(int *)&local_c,(int *)0x0);
  }
  if ((iVar9 != 0) ||
     (iVar9 = FUN_004b1a15((int)local_c,(undefined4 *)0x0,(undefined4 *)0x0,&local_8,
                           (undefined1 *)0x0), iVar9 != 0)) goto LAB_0041c3b6;
  if (local_8 != (uint *)0x0) {
    local_10 = FUN_0050506e(local_8);
    iVar9 = FUN_00422695(local_3c,0x63757074,piVar4[1]);
    if ((iVar9 == -1) || (uVar10 = FUN_004226f6(local_3c,iVar9,local_10), (short)uVar10 != 0))
    goto LAB_0041c3b6;
    if (piVar4[7] != 0) {
      FUN_0040aee6(0,0x63757074,piVar4[1],local_10,(byte *)*local_8);
    }
    FUN_005050ac(local_8);
    sVar2 = FUN_00422783(local_3c,(undefined1 *)*local_8,local_10);
    FUN_005050d2(local_8);
    sVar3 = FUN_00422814(local_3c);
    if ((sVar3 != 0) || (sVar2 != 0)) goto LAB_0041c3b6;
  }
  local_14 = FUN_00422695(local_3c,0x736e6420,piVar4[1]);
  if (local_14 != -1) {
    local_10 = FUN_0050506e(puVar6);
    uVar10 = FUN_004226f6(local_3c,local_14,local_10);
    if ((short)uVar10 == 0) {
      FUN_005050ac(puVar6);
      sVar2 = FUN_00422783(local_3c,(undefined1 *)*puVar6,local_10);
      FUN_005050d2(puVar6);
      sVar3 = FUN_00422814(local_3c);
      if ((sVar3 == 0) && (sVar2 == 0)) {
        FUN_004b9df2(s_kMoaCfFormat_snd_0052867c,&local_144,0x104);
        if (local_144 == 0xff) {
          sVar5 = _strlen(local_143);
        }
        else {
          sVar5 = (size_t)local_144;
        }
        FUN_00415867(piVar4,0x10,&local_144,sVar5 + 2);
      }
    }
  }
LAB_0041c3b6:
  if (puVar6 != (uint *)0x0) {
    FUN_0050472d(puVar6);
  }
  if (local_8 != (uint *)0x0) {
    FUN_0050472d(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return unaff_SI;
}


