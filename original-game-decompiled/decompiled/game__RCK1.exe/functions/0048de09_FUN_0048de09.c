
/* ==== FUN_0048de09 @ 0048de09 ==== 
 * signature: undefined4 __stdcall FUN_0048de09(int * param_1, char param_2, short param_3, int * param_4)
 * body: 0048de09-0048e163
 */

undefined4 FUN_0048de09(int *param_1,char param_2,short param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  undefined4 *puVar7;
  undefined3 extraout_var;
  undefined4 uVar8;
  int iVar9;
  byte local_120 [264];
  int local_18 [4];
  int local_8;
  
  piVar1 = *(int **)(*param_1 + 8);
  if (param_3 < 0x168) {
    if (param_3 == 0x167) {
      if (param_2 == '\0') {
        FUN_0040606a(piVar1,local_120);
        FUN_004830ff(param_4,local_120);
      }
      else {
        bVar3 = FUN_004826b9(param_4);
        if (bVar3) {
          FUN_004830b6((undefined4 *)param_4[1],local_120);
          FUN_00405fe4(piVar1,local_120);
        }
      }
    }
    else {
      if (param_3 != 0xa5) {
LAB_0048de92:
        return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
      }
      if (param_2 == '\0') {
        puVar2 = *(uint **)(*param_1 + 0xc);
        if (puVar2 != (uint *)0x0) {
          puVar7 = FUN_005047f5(puVar2,1);
          param_4[1] = (int)puVar7;
          if (*param_4 != 0) {
            *param_4 = 1;
          }
        }
      }
      else {
        bVar3 = FUN_004826b9(param_4);
        if (bVar3) {
          FUN_0050472d(*(uint **)(*param_1 + 0xc));
          puVar7 = FUN_005047f5((uint *)param_4[1],1);
          *(undefined4 **)(*param_1 + 0xc) = puVar7;
        }
      }
    }
    goto LAB_0048e155;
  }
  if (param_3 < 0x188) {
    if (param_3 == 0x187) {
      if (param_2 == '\0') {
        FUN_00406515(piVar1,local_18);
        FUN_00479e2b(local_18,param_4);
      }
      else {
        uVar8 = FUN_00479e02(param_4,local_18);
        if ((char)uVar8 != '\0') {
          FUN_0040659b(piVar1,(short *)local_18);
        }
      }
      goto LAB_0048e155;
    }
    if (param_3 == 0x168) {
      if (param_2 == '\0') {
        FUN_004060b9(piVar1,local_120);
        FUN_004830ff(param_4,local_120);
      }
      else {
        bVar3 = FUN_004826b9(param_4);
        if (bVar3) {
          FUN_004830b6((undefined4 *)param_4[1],local_120);
          FUN_00406081(piVar1,local_120);
        }
      }
      goto LAB_0048e155;
    }
    if (param_3 == 0x169) {
      if (param_2 != '\0') {
        bVar3 = FUN_004827d7(param_4,&local_8);
        if (bVar3) {
          FUN_00406405(piVar1,(char)local_8);
        }
        goto LAB_0048e155;
      }
      *param_4 = 4;
      uVar8 = FUN_00406497(piVar1);
      iVar9 = (int)(char)uVar8;
    }
    else {
      if (param_3 != 0x16b) goto LAB_0048de92;
      if (param_2 != '\0') {
        bVar3 = FUN_004827d7(param_4,&local_8);
        if (bVar3) {
          FUN_00406370(piVar1,1 - (local_8 == 0));
        }
        goto LAB_0048e155;
      }
      *param_4 = 4;
      cVar4 = FUN_004063c0(piVar1);
      iVar9 = (int)cVar4;
    }
  }
  else {
    if (param_3 == 0x1b5) {
      if (param_2 == '\0') {
        FUN_004066c7(piVar1,local_18);
        FUN_00479e2b(local_18,param_4);
      }
      else {
        uVar8 = FUN_00479e02(param_4,local_18);
        if ((char)uVar8 != '\0') {
          FUN_0040674a(piVar1,local_18);
        }
      }
      goto LAB_0048e155;
    }
    if (param_3 == 0x1b6) {
      if (param_2 == '\0') {
        FUN_004067be(piVar1,local_18);
        FUN_00479e2b(local_18,param_4);
      }
      else {
        FUN_00482616(0x39);
      }
      goto LAB_0048e155;
    }
    if (param_3 == 0x1b7) {
      if (param_2 != '\0') {
        bVar3 = FUN_004827d7(param_4,&local_8);
        if (bVar3) {
          FUN_00406676(piVar1,(short)local_8);
        }
        goto LAB_0048e155;
      }
      *param_4 = 4;
      sVar6 = FUN_004066ba(piVar1);
    }
    else {
      if (param_3 != 0x1b8) goto LAB_0048de92;
      if (param_2 != '\0') {
        bVar3 = FUN_004827d7(param_4,&local_8);
        if (bVar3) {
          FUN_0040664c(piVar1,'\x01' - (local_8 == 0));
        }
        goto LAB_0048e155;
      }
      *param_4 = 4;
      uVar5 = FUN_00406668(piVar1);
      sVar6 = (short)CONCAT31(extraout_var,uVar5);
    }
    iVar9 = (int)sVar6;
  }
  param_4[1] = iVar9;
LAB_0048e155:
  uVar8 = FUN_00483af0();
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}


