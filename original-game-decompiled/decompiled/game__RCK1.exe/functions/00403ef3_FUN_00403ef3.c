
/* ==== FUN_00403ef3 @ 00403ef3 ==== 
 * signature: uint * __stdcall FUN_00403ef3(int * param_1, uint * param_2)
 * body: 00403ef3-0040408c
 */

uint * FUN_00403ef3(int *param_1,uint *param_2)

{
  uint *puVar1;
  char *pcVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined1 uStack_6;
  char cStack_5;
  
  cStack_5 = '\0';
  sVar3 = *(short *)((int)param_1 + 0x1a);
  iVar8 = param_1[4];
  if (iVar8 != 0) {
    iVar6 = sVar3 * 0x18;
    pcVar2 = (char *)(iVar6 + 0x1f38 + iVar8);
    iVar6 = iVar6 + iVar8;
    if (((*pcVar2 == *(char *)(iVar6 + 0xfa8)) &&
        (*(short *)(pcVar2 + 4) == *(short *)(iVar6 + 0xfac))) &&
       (*(short *)(pcVar2 + 6) == *(short *)(iVar6 + 0xfae))) {
      cStack_5 = '\0';
    }
    else {
      cStack_5 = '\x01';
    }
  }
  puVar7 = (uint *)FUN_00439bf5((undefined4 *)param_1[8],'\x02');
  bVar10 = puVar7 == (uint *)0x0;
  if (((cStack_5 != '\0') || (bVar10)) || (*(uint **)(*puVar7 + 8) != param_2)) {
    if (bVar10) {
      puVar7 = (uint *)FUN_0050471d(0x5f36,3);
      if (iVar8 == 0) {
        FUN_00439be1((undefined4 *)param_1[8],2,puVar7);
      }
      else {
        FUN_00439bb2(iVar8,CONCAT13(cStack_5,CONCAT12(uStack_6,sVar3)),2,puVar7);
      }
    }
    FUN_005050ac(puVar7);
    piVar4 = (int *)*puVar7;
    if (*(char *)(param_1[3] + 0xe) == '\x02') {
      FUN_0043b288(piVar4,param_2,*(undefined2 *)(*param_1 + 4),bVar10);
    }
    else {
      FUN_0043b5ec(piVar4,param_2,bVar10);
    }
    *(bool *)((int)piVar4 + 0x5f32) = (*(uint *)(param_1[3] + 0x20) & 0x20) == 0;
    *(undefined1 *)((int)piVar4 + 0x5f33) = 0;
    *(undefined1 *)((int)piVar4 + 0x5f31) = 1;
    puVar1 = (uint *)((int)piVar4 + 0x546a);
    *(char *)((int)piVar4 + 0x5f2a) = (char)((*(uint *)(param_1[3] + 0x20) & 4) >> 2);
    *(undefined1 *)(piVar4 + 0x17cd) = 0;
    uVar5 = *puVar1;
    uVar9 = uVar5 | 4;
    *puVar1 = uVar9;
    *puVar1 = CONCAT31((int3)(uVar5 >> 8),(char)uVar9) | 0x20;
    *(undefined4 *)((int)piVar4 + 0x542a) = 0;
    *(undefined4 *)((int)piVar4 + 0x542e) = 0;
    *(undefined4 *)((int)piVar4 + 0x5432) = 0;
    *(undefined4 *)((int)piVar4 + 0x5436) = 0;
    FUN_0043bedc(piVar4,1);
    if (*(char *)(param_1[3] + 0xe) == '\x02') {
      FUN_004a8600((void *)param_1[3],(int)piVar4,*(short *)(*param_1 + 4));
    }
    iVar8 = FUN_004169b7(0);
    piVar4[0x7e6] = iVar8;
    iVar8 = FUN_004169b7(0);
    piVar4[0x7e0] = iVar8;
  }
  else {
    FUN_005050ac(puVar7);
  }
  return puVar7;
}


