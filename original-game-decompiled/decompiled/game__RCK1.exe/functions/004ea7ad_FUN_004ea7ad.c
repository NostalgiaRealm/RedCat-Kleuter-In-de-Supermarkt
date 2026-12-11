
/* ==== FUN_004ea7ad @ 004ea7ad ==== 
 * signature: undefined __stdcall FUN_004ea7ad(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004ea7ad-004ea873
 */

void FUN_004ea7ad(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  int *piVar9;
  undefined4 *puVar10;
  ushort uVar11;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  bVar1 = FUN_00417985(param_1,6);
  if ((CONCAT31(extraout_var,bVar1) != 0) &&
     (piVar3 = (int *)FUN_00417896(param_1), piVar3 != (int *)0x0)) {
    uVar6 = 0x180000;
    if (param_3 != 0) {
      uVar6 = 0x190000;
    }
    FUN_004ebf7a((short)param_2);
    FUN_004ec62e();
    cVar2 = FUN_0041532a(piVar3);
    if (cVar2 == '\0') {
      uVar11 = 0;
      puVar10 = &param_1;
      psVar8 = (short *)&param_2;
      iVar4 = piVar3[7];
      piVar7 = (int *)piVar3[4];
      puVar5 = (uint *)FUN_004ea563((int)piVar3);
      FUN_004ec403(puVar5,piVar7,uVar6,psVar8,iVar4,(undefined2 *)puVar10,uVar11);
    }
    else {
      piVar7 = piVar3 + 4;
      piVar9 = piVar7;
      if (*piVar7 != 0) {
        piVar9 = (int *)0x0;
      }
      iVar4 = FUN_004ea575(param_1,piVar3,piVar9,(int *)&local_8,&local_c);
      if ((iVar4 == 0) && (local_8 != (int *)0x0)) {
        FUN_004ec2a0(local_8,(int *)*piVar7,uVar6 | 0x20000,(short *)&param_2,local_c,
                     (undefined2 *)&param_1,0);
      }
    }
  }
  return;
}


