
/* ==== FUN_00461eef @ 00461eef ==== 
 * signature: bool __stdcall FUN_00461eef(undefined4 param_1, short param_2, int * param_3, uint param_4, int * param_5, undefined4 * param_6)
 * body: 00461eef-0046246e
 */

bool FUN_00461eef(undefined4 param_1,short param_2,int *param_3,uint param_4,int *param_5,
                 undefined4 *param_6)

{
  uint *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte local_138 [261];
  char local_33;
  undefined4 uStack_30;
  uint local_2c;
  int local_28;
  short local_24;
  undefined4 local_22;
  undefined4 local_1e;
  int local_1a;
  int local_10;
  uint local_c;
  int local_8;
  
  puVar6 = (undefined4 *)0x0;
  DAT_0052f748 = 0;
  local_8 = 0;
  uStack_30 = FUN_0045d123(param_1);
  DAT_0052f764 = 0xf;
  local_c = (uint)(param_6 != (undefined4 *)0x0);
  puVar1 = (uint *)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x148 +
                   *DAT_0052b1c0);
  local_33 = '\x01' - ((param_4 & 0x100000) == 0);
  uVar4 = FUN_004ba559(param_3);
  if ((((char)uVar4 == '\0') || ((short)param_3[2] != 0)) &&
     (uVar4 = FUN_004bafce(param_3,param_5), (char)uVar4 != '\0')) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  if (local_c == 0) {
    if ((local_10 != 0) && (*puVar1 != 0)) {
      uVar4 = FUN_0046174e(*puVar1);
      cVar2 = (char)uVar4;
      goto joined_r0x00461fbb;
    }
  }
  else {
    uVar4 = FUN_0046174e((int)param_6);
    cVar2 = (char)uVar4;
joined_r0x00461fbb:
    if (cVar2 == '\0') goto LAB_00462299;
  }
  FUN_004217da(0x7fffffff);
  FUN_0046159b(&local_24,param_2,0);
  FUN_004639ba(*(int **)((int)puVar1 + 10),local_22,local_1e);
  if ((local_c == 0) || (puVar6 = param_6, *puVar1 == 0)) {
    if (*puVar1 != 0) {
      if (local_10 != 0) {
        DAT_0052f764 = 0x5f;
        local_28 = 1;
        FUN_0045fc0d((undefined4 *)*puVar1,&local_24);
        if (DAT_0052f748 == 0) {
          DAT_0052f764 = 0x69;
          FUN_0046132d((undefined4 *)*puVar1,&local_24,local_33,'\0',1,'\0');
          if (DAT_0052f748 == 0) {
            DAT_0052f764 = 0x73;
            if ((short)puVar1[2] < 0x4c7) {
              FUN_004603e0(*puVar1,(int)&local_24,'\0','\x01');
            }
            else {
              FUN_0046019a('\x01',*puVar1,(int)&local_24);
            }
            if (DAT_0052f748 == 0) {
              if ((short)puVar1[2] < 0x4c6) {
                FUN_0045e329((undefined4 *)*puVar1,0x56574346,local_1a);
              }
              DAT_0052f764 = 0x7d;
              DAT_0052f748 = FUN_0045e18f((undefined4 *)*puVar1);
            }
          }
        }
        goto LAB_00462299;
      }
      DAT_0052f764 = 0x87;
      DAT_0052f748 = FUN_004e0921(param_5,&local_8);
      if (DAT_0052f748 != 0) goto LAB_00462299;
      puVar6 = FUN_004266fa(0x4d433935,0);
      uVar3 = FUN_004276ff(*puVar1);
      DAT_0052f748 = FUN_004259a8((int)puVar6,local_8,uVar3);
      if (DAT_0052f748 != 0) goto LAB_00462299;
      goto LAB_00462197;
    }
    local_28 = 0;
    DAT_0052f748 = FUN_004e0921(param_5,&local_2c);
    if (DAT_0052f748 != 0) goto LAB_00462299;
    FUN_004e0dab(local_2c);
    FUN_004e0719(local_2c);
    puVar6 = FUN_0045de43(param_5,&DAT_0052f748);
    if ((DAT_0052f748 != 0) || (puVar6 == (undefined4 *)0x0)) goto LAB_00462299;
    uVar4 = FUN_00461675(puVar1,puVar6,&local_24,local_33,'\0',0,0);
    DAT_0052f748 = (short)uVar4;
    if (DAT_0052f748 != 0) goto LAB_00462299;
  }
  else {
LAB_00462197:
    local_28 = 2;
    FUN_0045fc0d((undefined4 *)*puVar1,&local_24);
    DAT_0052f764 = 0x91;
    DAT_0052f748 = FUN_00425f70(*puVar1,(int)puVar6);
    if (DAT_0052f748 != 0) goto LAB_00462299;
    uVar4 = FUN_0042770c((undefined4 *)*puVar1);
    FUN_0042771d(puVar6,uVar4);
    DAT_0052f764 = 0x9b;
    FUN_0046132d(puVar6,&local_24,local_33,'\0',2,'\0');
    if (DAT_0052f748 != 0) goto LAB_00462299;
    if ((short)puVar1[2] < 0x4c7) {
      DAT_0052f764 = 0xa5;
      FUN_004603e0(puVar6,(int)&local_24,'\0','\x01');
    }
    else {
      DAT_0052f764 = 0xaf;
      FUN_0045ffe2((undefined4 *)*puVar1,puVar6,(int)&local_24,'\0',local_c);
    }
    if (DAT_0052f748 != 0) goto LAB_00462299;
    if ((short)puVar1[2] < 0x4c6) {
      FUN_0045e329((undefined4 *)*puVar1,0x56574346,local_1a);
    }
    DAT_0052f764 = 0xc3;
    DAT_0052f748 = FUN_0045e18f(puVar6);
    if ((DAT_0052f748 != 0) || (local_c != 0)) goto LAB_00462299;
    FUN_00426bfe(*puVar1);
    FUN_00426784(*puVar1);
  }
  *puVar1 = (uint)puVar6;
  puVar6 = (undefined4 *)0x0;
LAB_00462299:
  puVar5 = (undefined4 *)*puVar1;
  if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
    puVar5 = puVar6;
  }
  FUN_004917df(DAT_0052f74a,puVar1[1],puVar5,local_28,DAT_0052f748);
  if (DAT_0052f748 == 0) {
    FUN_004600e1((int)&local_24);
    FUN_0050473d((undefined4 *)
                 (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + *DAT_0052b1c0 +
                 -0x22));
    FUN_0050473d((undefined4 *)
                 (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + *DAT_0052b1c0 +
                 -0x1e));
    FUN_0045a1f3(param_5,local_138);
    puVar6 = FUN_00435a79(local_138);
    *(undefined4 **)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x22 + *DAT_0052b1c0) =
         puVar6;
    puVar6 = FUN_00435a79(local_138);
    *(undefined4 **)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x1e + *DAT_0052b1c0) =
         puVar6;
    *(undefined2 *)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0x10 + *DAT_0052b1c0) = 2;
    *(undefined2 *)
     (*(short *)(local_24 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x140 + *DAT_0052b1c0) =
         0x4c7;
  }
  else {
    puVar5 = (undefined4 *)*puVar1;
    if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
      puVar5 = puVar6;
    }
    FUN_0045fdbe(puVar5,(int)&local_24);
    if ((puVar6 != (undefined4 *)0x0) && (local_c == 0)) {
      local_8 = FUN_00427765((int)puVar6);
      if (local_10 == 0) {
        FUN_004e0dab(local_8);
      }
      else {
        FUN_004e0a10(local_8,0);
      }
      FUN_00426bfe((uint)puVar6);
      FUN_00426784((uint)puVar6);
    }
  }
  DAT_00534868 = DAT_0052f748;
  DAT_0052f748 = 0;
  FUN_0045d123(uStack_30);
  return DAT_00534868 == 0;
}


