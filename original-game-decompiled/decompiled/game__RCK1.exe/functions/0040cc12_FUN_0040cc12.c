
/* ==== FUN_0040cc12 @ 0040cc12 ==== 
 * signature: undefined4 __stdcall FUN_0040cc12(ushort param_1, undefined4 param_2, int * param_3, int param_4, undefined4 param_5, undefined4 * param_6)
 * body: 0040cc12-0040cf29
 */

undefined4
FUN_0040cc12(ushort param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  HPALETTE h;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  HANDLE pvVar4;
  SIZE_T SVar5;
  LPVOID pvVar6;
  char *_Str;
  size_t sVar7;
  undefined4 uVar8;
  short sVar9;
  undefined2 local_c;
  ushort uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  sVar9 = 0;
  do {
    if ((*(int *)(
                 "DELOTAWVVEWVIBWVIVOMTTUBPAHSIRCSSTXTvoom dnsTCIPTULClaPCJBOXWVCSWVCSICWVTPGRBLWVRCIPnrTCDEMXTXET0ETRSETROSALHdnsSdnstpucMideNGRCTESS"
                 + sVar9 * 4) == param_4) && ((&DAT_00535478)[sVar9] == (uint)param_1)) {
      pvVar4 = GetClipboardData((uint)param_1);
      if (pvVar4 == (HANDLE)0x0) goto LAB_0040cd18;
      SVar5 = GlobalSize(pvVar4);
      pvVar6 = GlobalLock(pvVar4);
      local_c = SUB42(pvVar6,0);
      uStack_a = (ushort)((uint)pvVar6 >> 0x10);
      if ((pvVar6 == (LPVOID)0x0) || (SVar5 < 4)) {
        GlobalUnlock(pvVar4);
        goto LAB_0040cd18;
      }
      FUN_004a9151(pvVar6,&uStack_8,4);
      if (param_3 != (int *)0x0) {
        FUN_004a8dfd(param_3,CONCAT22(uStack_6,uStack_8));
        FUN_004a9151((void *)(CONCAT22(uStack_a,local_c) + 4),(void *)*param_3,
                     CONCAT22(uStack_6,uStack_8));
      }
      uVar8 = 1;
      GlobalUnlock(pvVar4);
      goto LAB_0040cd1f;
    }
    sVar9 = sVar9 + 1;
  } while (sVar9 < 0x21);
  if ((param_1 == 9) && (param_4 == 0x434c5554)) {
    h = GetClipboardData(9);
    if (h != (HPALETTE)0x0) {
      if (param_3 == (int *)0x0) {
        GetObjectA(h,2,&uStack_a);
        iVar3 = FUN_004385a1(uStack_a);
        uStack_8 = (undefined2)iVar3;
        uStack_6 = (undefined2)((uint)iVar3 >> 0x10);
      }
      else {
        puVar1 = (uint *)FUN_00438768(h);
        uVar2 = FUN_004a8dd7((int)puVar1);
        uStack_8 = (undefined2)uVar2;
        uStack_6 = (undefined2)(uVar2 >> 0x10);
        FUN_004a8dfd(param_3,uVar2);
        FUN_004a9151((void *)*puVar1,(void *)*param_3,CONCAT22(uStack_6,uStack_8));
        FUN_004a8dbe(puVar1);
      }
      uVar8 = 1;
      goto LAB_0040cd1f;
    }
  }
  else if ((param_1 == 8) && (param_4 == 0x42495444)) {
    pvVar4 = GetClipboardData(8);
    if (pvVar4 != (HANDLE)0x0) {
      SVar5 = GlobalSize(pvVar4);
      uStack_8 = (undefined2)SVar5;
      uStack_6 = (undefined2)(SVar5 >> 0x10);
      if (param_3 == (int *)0x0) {
LAB_0040ce07:
        uVar8 = 1;
        goto LAB_0040cd1f;
      }
      FUN_00504d85(param_3,SVar5);
      uVar8 = FUN_004a9224();
      if ((short)uVar8 == 0) {
        pvVar6 = GlobalLock(pvVar4);
        if (pvVar6 != (LPVOID)0x0) {
          FID_conflict__memcpy((void *)*param_3,pvVar6,CONCAT22(uStack_6,uStack_8));
          puVar1 = (uint *)FUN_00504cda(0);
          if (puVar1 != (uint *)0x0) {
            iVar3 = FUN_004e9a49(puVar1,0x50494352,(int *)&local_c);
            if (iVar3 == 8) {
              iVar3 = *param_3;
              *(byte *)(iVar3 + 0x13) = *(byte *)(iVar3 + 0x13) | 0x80;
              *(int *)(iVar3 + 0x18) = (int)*(short *)(*puVar1 + 2);
              *(int *)(iVar3 + 0x1c) = (int)*(short *)*puVar1;
            }
            FUN_00504cea(puVar1);
          }
          GlobalUnlock(pvVar4);
          goto LAB_0040ce07;
        }
        FUN_00504d85(param_3,0);
      }
    }
  }
  else if ((param_1 == 1) && (param_4 == 0x54455854)) {
    pvVar4 = GetClipboardData(1);
    if (pvVar4 != (HANDLE)0x0) {
      _Str = GlobalLock(pvVar4);
      local_c = SUB42(_Str,0);
      uStack_a = (ushort)((uint)_Str >> 0x10);
      if (_Str != (char *)0x0) {
        sVar7 = _strlen(_Str);
        uStack_8 = (undefined2)sVar7;
        uStack_6 = (undefined2)(sVar7 >> 0x10);
        if (param_3 != (int *)0x0) {
          FUN_004a8dfd(param_3,sVar7);
          FUN_004a9151((void *)CONCAT22(uStack_a,local_c),(void *)*param_3,
                       CONCAT22(uStack_6,uStack_8));
          iVar3 = 0;
          do {
            iVar3 = FUN_004f45bc(param_3,iVar3,0x5282b8,2,&DAT_005282b4,1);
          } while (-1 < iVar3);
          iVar3 = 0;
          do {
            iVar3 = FUN_004f45bc(param_3,iVar3,0x5282bc,1,&DAT_005282c0,4);
          } while (-1 < iVar3);
          uVar8 = FUN_004a8dd7((int)param_3);
          uStack_8 = (undefined2)uVar8;
          uStack_6 = (undefined2)((uint)uVar8 >> 0x10);
        }
        uVar8 = 1;
        GlobalUnlock(pvVar4);
        goto LAB_0040cd1f;
      }
    }
  }
  else if ((param_1 == 0xc) && (param_4 == 0x736e6420)) {
    pvVar4 = GetClipboardData(0xc);
    if (pvVar4 != (HANDLE)0x0) {
      SVar5 = GlobalSize(pvVar4);
      uStack_8 = (undefined2)SVar5;
      uStack_6 = (undefined2)(SVar5 >> 0x10);
      if (param_3 != (int *)0x0) {
        pvVar6 = GlobalLock(pvVar4);
        if (pvVar6 == (LPVOID)0x0) goto LAB_0040cd18;
        FUN_004a8dfd(param_3,CONCAT22(uStack_6,uStack_8));
        FUN_004a9151(pvVar6,(void *)*param_3,CONCAT22(uStack_6,uStack_8));
      }
      uVar8 = 1;
      goto LAB_0040cd1f;
    }
  }
LAB_0040cd18:
  uVar8 = 0;
  uStack_8 = 0xff9a;
  uStack_6 = 0xffff;
LAB_0040cd1f:
  *param_6 = CONCAT22(uStack_6,uStack_8);
  return uVar8;
}


