
/* ==== FUN_00461789 @ 00461789 ==== 
 * signature: bool __stdcall FUN_00461789(uint * param_1, int * param_2, uint param_3, int * param_4, undefined4 * param_5)
 * body: 00461789-00461eee
 */

bool FUN_00461789(uint *param_1,int *param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  byte bVar11;
  byte local_150 [261];
  char local_4b;
  undefined8 uStack_48;
  short local_40;
  undefined4 local_3e;
  undefined4 local_3a;
  uint local_30;
  short local_2c [10];
  int local_18;
  undefined8 local_14;
  undefined2 local_c;
  short sStack_a;
  char local_7;
  char cStack_6;
  char cStack_5;
  
  DAT_0052f764 = 10;
  puVar9 = (undefined4 *)0x0;
  DAT_0052f748 = 0;
  local_18 = 0;
  local_14._4_4_ = CONCAT13('\x01' - (param_5 == (undefined4 *)0x0),local_14._4_3_);
  local_4b = '\x01' - ((param_3 & 0x100000) == 0);
  local_7 = '\x01' - ((param_3 & 0x400000) == 0);
  cStack_6 = '\x01' - ((param_3 & 0x800000) == 0);
  uVar5 = FUN_004ba559(param_2);
  if ((((char)uVar5 == '\0') || ((short)param_2[2] != 0)) &&
     (uVar5 = FUN_004bafce(param_2,param_4), (char)uVar5 != '\0')) {
    cStack_5 = '\x01';
  }
  else {
    cStack_5 = '\0';
  }
  if (local_14._7_1_ == '\0') {
    if ((cStack_5 != '\0') && (*param_1 != 0)) {
      uVar5 = FUN_0046174e(*param_1);
      cVar2 = (char)uVar5;
      goto joined_r0x00461845;
    }
  }
  else {
    uVar5 = FUN_0046174e((int)param_5);
    cVar2 = (char)uVar5;
joined_r0x00461845:
    if (cVar2 == '\0') goto LAB_00461c39;
  }
  FUN_004217da(0x7fffffff);
  FUN_004292ab(&DAT_00532b6e);
  FUN_004614c4(param_4);
  if ((param_5 == (undefined4 *)0x0) && (local_4b == '\0')) {
    FUN_005030a1('\x01',(undefined1 *)0x0);
  }
  FUN_0046159b(local_2c,1,(-(uint)(cStack_6 == '\0') & 0xfffffffe) + 3);
  sStack_a = 1;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar1 = sStack_a * 0x18 + -4 + *(int *)*DAT_0052e5d8;
      if ((*(char *)(iVar1 + 0x14) == '\0') || (cStack_6 != '\0')) {
        FUN_0046159b(&local_40,sStack_a,0);
        FUN_004639ba(*(int **)(*(short *)(iVar1 + 0xc) * 0x168 + -0x13e + *DAT_0052b1c0),local_3e,
                     local_3a);
        *(undefined2 *)(iVar1 + 0x10) = local_3e._2_2_;
        *(undefined2 *)(iVar1 + 0x12) = local_3a._2_2_;
      }
      sStack_a = sStack_a + 1;
    } while (sStack_a <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  if (*(short *)(DAT_0052e5d8 + 0x12) == -1) {
LAB_0046193c:
    if (local_14._7_1_ != '\0') goto LAB_00461942;
LAB_0046194e:
    if (*param_1 != 0) {
      if (cStack_5 != '\0') {
        DAT_0052f764 = 0x5a;
        local_c = 1;
        sStack_a = 0;
        FUN_0045faac((undefined4 *)*param_1);
        if (DAT_0052f748 == 0) {
          DAT_0052f764 = 0x5d;
          FUN_0045fc0d((undefined4 *)*param_1,local_2c);
          if (DAT_0052f748 == 0) {
            DAT_0052f764 = 100;
            FUN_0046132d((undefined4 *)*param_1,local_2c,local_4b,local_7,1,'\x01');
            if (DAT_0052f748 == 0) {
              DAT_0052f764 = 0x6e;
              if ((short)param_1[2] < 0x4c7) {
                FUN_004603e0(*param_1,(int)local_2c,'\x01','\x01');
              }
              else {
                FUN_0046019a('\x01',*param_1,(int)local_2c);
              }
              if (DAT_0052f748 == 0) {
                if ((short)param_1[2] < 0x4c6) {
                  FUN_0045e329((undefined4 *)*param_1,0x56574346,0x400);
                }
                DAT_0052f764 = 0x78;
                DAT_0052f748 = FUN_0045e18f((undefined4 *)*param_1);
              }
            }
          }
        }
        goto LAB_00461c39;
      }
      DAT_0052f764 = 0x82;
      DAT_0052f748 = FUN_004e0921(param_4,&local_18);
      if (DAT_0052f748 != 0) goto LAB_00461c39;
      puVar9 = FUN_004266fa(0x4d563933,0);
      uVar3 = FUN_004276ff(*param_1);
      DAT_0052f748 = FUN_004259a8((int)puVar9,local_18,uVar3);
      if (DAT_0052f748 != 0) goto LAB_00461c39;
      goto LAB_00461b12;
    }
    local_c = 0;
    sStack_a = 0;
    DAT_0052f748 = FUN_004e0921(param_4,&local_30);
    if (local_30 == 0) goto LAB_00461c39;
    FUN_004e0dab(local_30);
    FUN_004e0719(local_30);
    puVar9 = FUN_0045ddb2(param_4,&DAT_0052f748);
    if ((DAT_0052f748 != 0) || (puVar9 == (undefined4 *)0x0)) goto LAB_00461c39;
    uVar5 = FUN_00461675(param_1,puVar9,local_2c,local_4b,local_7,1,0);
    DAT_0052f748 = (short)uVar5;
    if (DAT_0052f748 != 0) goto LAB_00461c39;
  }
  else {
    if (local_14._7_1_ == '\0') {
      FUN_0045a1b3();
      goto LAB_0046193c;
    }
LAB_00461942:
    puVar9 = param_5;
    if (*param_1 == 0) goto LAB_0046194e;
LAB_00461b12:
    local_c = 2;
    sStack_a = 0;
    FUN_0045faac((undefined4 *)*param_1);
    DAT_0052f764 = 0x85;
    FUN_0045fc0d((undefined4 *)*param_1,local_2c);
    if (DAT_0052f748 != 0) goto LAB_00461c39;
    DAT_0052f764 = 0x8c;
    DAT_0052f748 = FUN_00425f70(*param_1,(int)puVar9);
    if (DAT_0052f748 != 0) goto LAB_00461c39;
    uVar5 = FUN_0042770c((undefined4 *)*param_1);
    FUN_0042771d(puVar9,uVar5);
    DAT_0052f764 = 0x96;
    FUN_0046132d(puVar9,local_2c,local_4b,local_7,2,'\x01');
    if (DAT_0052f748 != 0) goto LAB_00461c39;
    if ((short)param_1[2] < 0x4c7) {
      DAT_0052f764 = 0xa0;
      FUN_004603e0(puVar9,(int)local_2c,'\x01','\x01');
    }
    else {
      DAT_0052f764 = 0xaa;
      FUN_0045ffe2((undefined4 *)*param_1,puVar9,(int)local_2c,'\x01',local_14._4_4_ >> 0x18);
    }
    if (DAT_0052f748 != 0) goto LAB_00461c39;
    if ((short)param_1[2] < 0x4c6) {
      FUN_0045e329((undefined4 *)*param_1,0x56574346,0x400);
    }
    DAT_0052f764 = 0xbe;
    DAT_0052f748 = FUN_0045e18f(puVar9);
    if ((DAT_0052f748 != 0) || (local_14._7_1_ != '\0')) goto LAB_00461c39;
    FUN_00426bfe(*param_1);
    FUN_00426784(*param_1);
  }
  *param_1 = (uint)puVar9;
  puVar9 = (undefined4 *)0x0;
LAB_00461c39:
  sVar7 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar1 = sVar7 * 0x18 + -4 + *(int *)*DAT_0052e5d8;
      cVar2 = *(char *)(iVar1 + 0x14);
      if ((cVar2 == '\0') || ((cStack_6 != '\0' && (cVar2 == '\0')))) {
        puVar6 = (undefined4 *)*param_1;
        if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
          puVar6 = puVar9;
        }
        FUN_004917df(DAT_0052f74a,*(int *)(*(short *)(iVar1 + 0xc) * 0x168 + -0x144 + *DAT_0052b1c0)
                     ,puVar6,CONCAT22(sStack_a,local_c),DAT_0052f748);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  if (DAT_0052f748 == 0) {
    FUN_004600e1((int)local_2c);
    if (local_14._7_1_ == '\0') {
      FUN_0045a1c8((short *)(DAT_0052e5d8 + 0x12));
    }
    sVar7 = 1;
    FUN_0045a1f3(param_4,local_150);
    if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
      do {
        iVar8 = sVar7 * 0x18;
        iVar1 = *(int *)*DAT_0052e5d8;
        puVar9 = (undefined4 *)(*(short *)(iVar1 + 8 + iVar8) * 0x168 + -0x148 + *DAT_0052b1c0);
        if (*(char *)(iVar1 + 0x10 + iVar8) == '\0') {
          *puVar9 = *(undefined4 *)(*(short *)(iVar1 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0);
          *(undefined2 *)(puVar9 + 2) = 0x4c7;
          FUN_0050472d(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar8) * 0x168 + -0x22 +
                                 *DAT_0052b1c0));
          FUN_0050472d(*(uint **)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar8) * 0x168 + -0x1e +
                                 *DAT_0052b1c0));
          puVar9 = FUN_00435a79(local_150);
          *(undefined4 **)
           (*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar8) * 0x168 + -0x22 + *DAT_0052b1c0) = puVar9;
          puVar9 = FUN_00435a79(local_150);
          *(undefined4 **)
           (*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar8) * 0x168 + -0x1e + *DAT_0052b1c0) = puVar9;
          *(undefined2 *)
           (*(short *)(*(int *)*DAT_0052e5d8 + 8 + iVar8) * 0x168 + 0x10 + *DAT_0052b1c0) = 2;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
  }
  else {
    puVar6 = (undefined4 *)*param_1;
    if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
      puVar6 = puVar9;
    }
    FUN_0045fdbe(puVar6,(int)local_2c);
    if ((puVar9 != (undefined4 *)0x0) && (local_14._7_1_ == '\0')) {
      local_18 = FUN_00427765((int)puVar9);
      if (cStack_5 == '\0') {
        FUN_004e0dab(local_18);
      }
      else {
        FUN_004e0a10(local_18,0);
      }
      FUN_00426bfe((uint)puVar9);
      FUN_00426784((uint)puVar9);
    }
  }
  DAT_00534868 = DAT_0052f748;
  uStack_48 = FUN_00435f0f();
  local_14._0_4_ = (undefined4)uStack_48;
  uVar4 = FUN_004dd817((ushort *)&DAT_00532bfe);
  if ((char)uVar4 == '\0') {
    local_14._0_4_ = DAT_00532bfe;
    local_14._4_4_ = DAT_00532c02;
    FUN_00501af0((short *)&local_14);
    FUN_00501af0((short *)((int)&local_14 + 4));
    bVar11 = 7;
    puVar10 = &local_14;
  }
  else {
    bVar11 = 3;
    puVar10 = &uStack_48;
  }
  FUN_004664b7(0x532b38,(undefined4 *)puVar10,bVar11);
  DAT_0052f748 = 0;
  return DAT_00534868 == 0;
}


