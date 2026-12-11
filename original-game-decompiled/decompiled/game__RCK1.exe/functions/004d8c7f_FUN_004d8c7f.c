
/* ==== FUN_004d8c7f @ 004d8c7f ==== 
 * signature: undefined __stdcall FUN_004d8c7f(byte param_1, int * param_2)
 * body: 004d8c7f-004d90f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d8c7f(byte param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  HBRUSH pHVar5;
  HGDIOBJ h;
  short sVar6;
  undefined4 unaff_EBP;
  bool bVar7;
  short sStack_1e;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (((*(int *)(DAT_00537970 + 0x68) == 0) ||
      (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x1c), pcVar1 == (code *)0x0)) ||
     (pcVar1 == FUN_004d90fa)) {
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dc450(param_2);
    }
    iVar4 = *param_2;
    local_6 = -1;
    uVar2 = *(undefined4 *)(iVar4 + 6);
    uVar3 = *(undefined4 *)(iVar4 + 2);
    bVar7 = *(int *)(iVar4 + 10) != DAT_0052bf20;
    iVar4 = FUN_0040eba0();
    if (((iVar4 == 0) && (iVar4 = FUN_004ca169(param_1), iVar4 != 0)) ||
       (((!bVar7 && ((param_1 == 1 && (*(short *)(DAT_00537970 + 0x38) != 0)))) &&
        (*(short *)(DAT_00537970 + 0x38) != 8)))) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    sVar6 = 0xd;
    FUN_004c9f73(uVar3,uVar2,param_1,iVar4);
    if (DAT_0052b870 == 0) {
      sVar6 = *(short *)(DAT_0052bef4 + 0x3e);
    }
    if (((((-1 < *(short *)(DAT_00537970 + 0x42)) && (*(int *)(DAT_0052bef4 + 0x126) != 0)) &&
         (*(int *)(DAT_0052bef4 + 0x102) == 0)) && (*(int *)(DAT_0052bef4 + 0x106) == 0)) ||
       (param_1 == 0)) {
      local_c = (uint)(*(int *)(*param_2 + 10) == DAT_0052bf1c);
      if (local_c != 0) {
        FUN_0040d016((short *)(*param_2 + 2),&local_1c);
      }
      if (param_1 == 0) {
        if (local_c == 0) {
          if (bVar7) {
            if (*(short *)(DAT_0052bef4 + 0x40) != sVar6) {
              *(short *)(DAT_0052bef4 + 0x40) = sVar6;
              SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
            }
            if (*(short *)(DAT_0052bef4 + 0x46) != *(short *)(DAT_0052bef4 + 0x42)) {
              *(short *)(DAT_0052bef4 + 0x46) = *(short *)(DAT_0052bef4 + 0x42);
              SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
            }
            if (*(char *)(DAT_0052bef4 + 0x12f) == '\0') {
              sVar6 = *(short *)(DAT_0052bef4 + 0x3c);
              sStack_1e = *(short *)(DAT_0052bef4 + 0x3a);
            }
            else {
              sStack_1e = 1;
              sVar6 = 1;
            }
            pHVar5 = FUN_004c73bf(0,0);
            FrameRgn(DAT_0052bef8,*(HRGN *)(*param_2 + 10),pHVar5,(int)sVar6,(int)sStack_1e);
            if (_DAT_0052bedc != 0) {
              FUN_004c6e52(pHVar5);
            }
          }
          else {
            FUN_004e2d5b();
          }
        }
        else {
          FUN_004d7c66((short *)(*param_2 + 2),local_1c,local_18,local_14,local_10);
        }
      }
      else if (param_1 == 1) {
        if (local_c == 0) {
          FUN_004c73bf(0,1);
          if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
            FUN_004db6c1();
          }
          if (bVar7) {
            if (*(short *)(DAT_0052bef4 + 0x40) != sVar6) {
              *(short *)(DAT_0052bef4 + 0x40) = sVar6;
              SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
            }
            PaintRgn(DAT_0052bef8,*(HRGN *)(*param_2 + 10));
          }
          else {
            FUN_004d8c0e(param_2,0xb8074a);
          }
        }
        else {
          FUN_004d7a76(sVar6,0,local_1c,local_18,local_14,local_10);
        }
      }
      else if (param_1 == 2) {
        local_6 = 1;
      }
      else if (param_1 == 3) {
        if (local_c == 0) {
          if (bVar7) {
            if (*(short *)(DAT_0052bef4 + 0x40) != 0xd) {
              *(short *)(DAT_0052bef4 + 0x40) = 0xd;
              SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
            }
            InvertRgn(DAT_0052bef8,*(HRGN *)(*param_2 + 10));
          }
          else {
            FUN_004d8c0e(param_2,0x990066);
          }
        }
        else {
          FUN_004d7a76(6,-1,local_1c,local_18,local_14,local_10);
        }
      }
      else if (param_1 == 4) {
        local_6 = 2;
      }
    }
    if (local_6 != -1) {
      if (local_c == 0) {
        if (bVar7) {
          if (*(short *)(DAT_0052bef4 + 0x40) != 0xd) {
            *(short *)(DAT_0052bef4 + 0x40) = 0xd;
            SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
          }
          pHVar5 = FUN_004c73bf(local_6,0);
          FillRgn(DAT_0052bef8,*(HRGN *)(*param_2 + 10),pHVar5);
        }
        else {
          pHVar5 = FUN_004c73bf(local_6,0);
          h = SelectObject(DAT_0052bef8,pHVar5);
          FUN_004c9129(DAT_0052bef8,param_2,0xb,0xb8074a);
          SelectObject(DAT_0052bef8,h);
        }
        if (_DAT_0052bedc != 0) {
          FUN_004c6e52(pHVar5);
        }
      }
      else {
        FUN_004d7a76(0xd,local_6,local_1c,local_18,local_14,local_10);
      }
    }
    if (DAT_0052b870 != 0) {
      FUN_004c9cf8(CONCAT22((short)((uint)DAT_00537970 >> 0x10),*(undefined2 *)(DAT_00537970 + 0x38)
                           ),0);
    }
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dc4c9(param_2);
    }
    if (((*(int *)(DAT_00537970 + 0x5c) != 0) && (*(int *)(DAT_00537970 + 0x60) == 0)) &&
       (iVar4 = FUN_004d65ef(), iVar4 != 0)) {
      FUN_004d67b2((ushort)param_1);
      FUN_004d65a8();
    }
  }
  else {
    (*pcVar1)(param_1,param_2);
  }
  return;
}


