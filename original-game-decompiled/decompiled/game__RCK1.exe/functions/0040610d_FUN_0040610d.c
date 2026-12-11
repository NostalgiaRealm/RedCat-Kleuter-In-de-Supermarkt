
/* ==== FUN_0040610d @ 0040610d ==== 
 * signature: undefined __stdcall FUN_0040610d(int * param_1, char param_2, char param_3)
 * body: 0040610d-004062e6
 */

void FUN_0040610d(int *param_1,char param_2,char param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  byte local_140 [264];
  undefined1 local_38 [38];
  ushort local_12;
  short local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(*param_1 + 0x18) != -1) {
    if (*(char *)(*param_1 + 0x47) != '\0') {
      uVar3 = FUN_0040549c((int)local_38,param_1);
      if ((char)uVar3 != '\0') {
        if (param_3 != '\0') {
          FUN_00403342(DAT_0052f752);
        }
        uVar3 = FUN_00406497(param_1);
        if ((char)uVar3 != '\0') {
          FUN_004327ff(0x34,0x13,DAT_0052f752);
        }
        FUN_0040555c(param_1,(int)local_38);
      }
    }
    FUN_00405c26(param_1);
    iVar4 = *param_1;
    uVar5 = *(ushort *)(iVar4 + 0x44);
    if ((short)uVar5 < 0) {
      uVar5 = -(ushort)(*(char *)(iVar4 + 0x46) == '\0') & 2;
    }
    else if (((short)uVar5 < 0) ||
            ((((4 < (short)uVar5 && (uVar5 != 8)) && (uVar5 != 0xc)) &&
             ((uVar5 != 0x10 && (uVar5 != 0x31)))))) {
      uVar5 = 2;
    }
    local_8 = *(undefined4 *)(iVar4 + 0x30);
    local_c = *(undefined4 *)(iVar4 + 0x2c);
    uVar2 = FUN_004dd817((ushort *)&local_c);
    if ((char)uVar2 != '\0') {
      iVar4 = *param_1;
      local_8 = *(undefined4 *)(iVar4 + 0x38);
      local_c = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar4 + 0x2c) = local_c;
      *(undefined4 *)(iVar4 + 0x30) = local_8;
    }
    FUN_004b9cee((byte *)**(undefined4 **)(*param_1 + 0x24),local_140);
    local_12 = (ushort)local_c;
    local_10 = local_c._2_2_;
    FUN_00501a74((short *)&local_12);
    FUN_004dedc3((short *)&local_c,local_10 - local_c._2_2_,local_12 - (ushort)local_c);
    if (DAT_00532b38 == '\0') {
      iVar4 = FUN_004fee71(*(ushort **)(*param_1 + 0x10),&local_c,local_140,0,uVar5,-1,1,0);
    }
    else {
      iVar4 = FUN_0042b11b(*(ushort **)(*param_1 + 0x10),&local_c,local_140,0,uVar5,-1,1,0);
    }
    if (iVar4 != 0) {
      uVar5 = 0x18;
      if (((*(int **)(*param_1 + 0x18) != (int *)0x0) &&
          (piVar1 = *(int **)(**(int **)(*param_1 + 0x18) + 0x66), piVar1 != (int *)0x0)) &&
         ((*(byte *)(*piVar1 + 0xc) & 1) == 0)) {
        uVar5 = 0x1a;
      }
      FUN_00457742(param_1,iVar4,FUN_004057df,uVar5);
      if (param_2 != '\0') {
        FUN_005001b0(iVar4);
        if (*(char *)(*param_1 + 0x4b) == '\0') {
          *(char *)(*param_1 + 0x4b) = '\x01';
          FUN_00405686(param_1,'\x01');
          FUN_00405f88(param_1,0x14);
          *(undefined1 *)(*param_1 + 0x4b) = 0;
        }
      }
      FUN_004060d0(param_1);
    }
  }
  return;
}


