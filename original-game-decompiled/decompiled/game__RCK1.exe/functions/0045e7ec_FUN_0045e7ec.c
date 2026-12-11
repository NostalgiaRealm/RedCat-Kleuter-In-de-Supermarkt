
/* ==== FUN_0045e7ec @ 0045e7ec ==== 
 * signature: int __stdcall FUN_0045e7ec(byte * param_1, int * param_2, int param_3)
 * body: 0045e7ec-0045ea00
 */

int FUN_0045e7ec(byte *param_1,int *param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  int local_34c [70];
  int local_234 [70];
  byte local_11c [264];
  undefined4 local_14;
  undefined2 uStack_10;
  undefined4 local_c;
  undefined2 uStack_8;
  
  if (DAT_00535e00 != (int *)0x0) {
    if (param_2 == (int *)0x0) {
      param_2 = local_34c;
    }
    uVar2 = FUN_0045f3d6(DAT_00535e00,
                         *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 +
                                 *DAT_0052b1c0),local_11c);
    if ((char)uVar2 == '\0') {
      FUN_0045f3b0(DAT_00535e00,0,local_11c);
    }
    piVar5 = &DAT_00533480;
    piVar6 = param_2;
    for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_004bc169(local_234,local_11c,2,0x104);
    FUN_004bb32b(local_234);
    FUN_004bb7c8(local_234,param_1);
    FUN_004ba899(local_234,local_11c,0x104);
    FUN_004bb32b(param_2);
    iVar4 = FUN_004bb1f0(local_234);
    FUN_004bb3bd(param_2,iVar4);
    iVar4 = FUN_0045f324(DAT_00535e00,local_11c);
    if (iVar4 != -1) {
      return iVar4;
    }
    FUN_004bb157(local_234,local_11c,0x104);
    if (local_11c[0] == 0xff) {
      sVar3 = _strlen((char *)(local_11c + 1));
    }
    else {
      sVar3 = (size_t)local_11c[0];
    }
    for (; (0 < (int)sVar3 && (local_11c[sVar3] != 0x2e)); sVar3 = sVar3 - 1) {
    }
    if (sVar3 == 0) {
      local_14 = DAT_00529758;
      uStack_10 = DAT_0052975c;
      local_c = DAT_00529750;
      uStack_8 = DAT_00529754;
      pbVar7 = (byte *)&local_14;
      if (param_3 != 0) {
        pbVar7 = (byte *)&local_c;
      }
      if (local_11c[0] == 0xff) {
        sVar3 = _strlen((char *)(local_11c + 1));
        uVar1 = (ushort)sVar3;
      }
      else {
        uVar1 = (ushort)local_11c[0];
      }
      FUN_004b9ec0(pbVar7,uVar1 + 1,local_11c,0x104);
      FUN_004bb32b(local_234);
      FUN_004bb7c8(local_234,local_11c);
      FUN_004ba899(local_234,local_11c,0x104);
      FUN_004bb32b(param_2);
      iVar4 = FUN_004bb1f0(local_234);
      FUN_004bb3bd(param_2,iVar4);
      iVar4 = FUN_0045f324(DAT_00535e00,local_11c);
      return iVar4;
    }
  }
  return -1;
}


