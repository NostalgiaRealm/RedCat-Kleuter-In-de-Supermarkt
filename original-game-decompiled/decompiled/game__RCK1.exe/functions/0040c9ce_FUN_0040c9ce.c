
/* ==== FUN_0040c9ce @ 0040c9ce ==== 
 * signature: bool __stdcall FUN_0040c9ce(size_t param_1, int param_2, undefined4 * param_3)
 * body: 0040c9ce-0040cc11
 */

bool FUN_0040c9ce(size_t param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  HGLOBAL pvVar2;
  int iVar3;
  LPVOID pvVar4;
  HPALETTE hMem;
  bool bVar5;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  iVar3 = param_2;
  bVar5 = false;
  if (param_2 == 0x42495444) {
    pvVar2 = FUN_00431c88(param_3);
    if (pvVar2 != (HGLOBAL)0x0) {
      bVar5 = true;
      FUN_0040c9ce(8,0x50494352,(undefined4 *)((int)param_3 + 10));
      SetClipboardData(8,pvVar2);
    }
  }
  else if (param_2 == 0x54455854) {
    FUN_004a92ed(param_3,&local_8,param_1);
    if (local_8 != (uint *)0x0) {
      iVar3 = 0;
      do {
        iVar3 = FUN_004f45bc((int *)local_8,iVar3,0x5282b4,1,&DAT_005282b8,2);
      } while (-1 < iVar3);
      param_1 = FUN_004a8dd7((int)local_8);
      pvVar2 = GlobalAlloc(0x42,param_1 + 1);
      bVar5 = pvVar2 != (HGLOBAL)0x0;
      if (bVar5) {
        pvVar4 = GlobalLock(pvVar2);
        FUN_004a9151((void *)*local_8,pvVar4,param_1);
        *(undefined1 *)(param_1 + (int)pvVar4) = 0;
        GlobalUnlock(pvVar2);
        SetClipboardData(1,pvVar2);
      }
      FUN_004a8dbe(local_8);
    }
  }
  else if (param_2 == 0x434c5554) {
    hMem = FUN_00438508((int)param_3);
    if (hMem != (HPALETTE)0x0) {
      bVar5 = true;
      SetClipboardData(9,hMem);
    }
  }
  else if (param_2 == 0x736e6420) {
    pvVar2 = GlobalAlloc(0x42,param_1);
    if (pvVar2 != (HGLOBAL)0x0) {
      pvVar4 = GlobalLock(pvVar2);
      FUN_004a9151(param_3,pvVar4,param_1);
      bVar5 = true;
      GlobalUnlock(pvVar2);
      SetClipboardData(0xc,pvVar2);
    }
  }
  else if (param_2 == 0x50494354) {
    sVar1 = FUN_004a92ed(param_3,&local_8,param_1);
    if (sVar1 == 0) {
      local_10 = *(undefined4 *)(*local_8 + 2);
      local_c = *(undefined4 *)(*local_8 + 6);
      pvVar2 = FUN_00431db0(local_8,0);
      if (pvVar2 != (HGLOBAL)0x0) {
        bVar5 = true;
        FUN_0040c9ce(8,0x50494352,&local_10);
        SetClipboardData(8,pvVar2);
      }
    }
  }
  else {
    sVar1 = 0;
    do {
      if (*(int *)(
                  "DELOTAWVVEWVIBWVIVOMTTUBPAHSIRCSSTXTvoom dnsTCIPTULClaPCJBOXWVCSWVCSICWVTPGRBLWVRCIPnrTCDEMXTXET0ETRSETROSALHdnsSdnstpucMideNGRCTESS"
                  + sVar1 * 4) == iVar3) {
        local_8 = GlobalAlloc(0x42,param_1 + 4);
        if (local_8 != (uint *)0x0) {
          pvVar4 = GlobalLock(local_8);
          FUN_004a9151(&param_1,pvVar4,4);
          FUN_004a9151(param_3,(void *)((int)pvVar4 + 4),param_1);
          GlobalUnlock(local_8);
          SetClipboardData((&DAT_00535478)[sVar1],local_8);
          bVar5 = true;
        }
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0x21);
  }
  return bVar5;
}


