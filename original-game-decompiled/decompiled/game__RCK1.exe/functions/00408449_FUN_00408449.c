
/* ==== FUN_00408449 @ 00408449 ==== 
 * signature: int __stdcall FUN_00408449(int * param_1)
 * body: 00408449-004085da
 */

int FUN_00408449(int *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 local_4;
  
  local_4 = 0;
  iVar4 = -0x7ffbf82d;
  piVar2 = (int *)param_1[8];
  sVar1 = *(short *)((int)param_1 + 0x1a);
  iVar3 = param_1[4];
  if ((*piVar2 != 0) && (iVar3 != 0)) {
    if (*(char *)((int)piVar2 + 0xb) == '\x0f') {
      iVar3 = iVar3 + sVar1 * 0x18;
      if (((((*(short *)(iVar3 + 0x1f3c) != *(short *)(iVar3 + 0xfac)) ||
            (*(short *)(iVar3 + 0x1f3e) != *(short *)(iVar3 + 0xfae))) ||
           ((*(char *)(iVar3 + 0x1f38) != '\0' &&
            (*(char *)(iVar3 + 0xfa8) != *(char *)(iVar3 + 0x1f38))))) ||
          (((short)piVar2[1] != *(short *)(iVar3 + 0xfac) ||
           (*(short *)((int)piVar2 + 6) != *(short *)(iVar3 + 0xfae))))) &&
         ((*(char *)(param_1[3] + 0xe) == '\x0f' &&
          ((*(char *)(iVar3 + 0xfa8) == '\x10' &&
           (((short)piVar2[1] != *(short *)(iVar3 + 0xfac) ||
            (*(short *)(iVar3 + 0xfae) != *(short *)((int)piVar2 + 6))))))))) {
        FUN_00409108((int)param_1);
      }
    }
    else {
      FUN_00439c55(iVar3,sVar1,0);
    }
  }
  iVar3 = sVar1 * 0x14 + DAT_0052f752;
  if (*(short *)(iVar3 + 0x5528) == 0) {
    *(undefined4 *)(iVar3 + 0x5526) = *(undefined4 *)(*param_1 + 4);
  }
  if ((*(int *)param_1[8] == 0) && (*(char *)(param_1[3] + 0xe) == '\x0f')) {
    switch((short)param_1[6]) {
    case 9:
    case 0xb:
    case 0xc:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x27:
    case 0x29:
    case 0x2b:
      iVar4 = -1;
      break;
    default:
      piVar2 = *(int **)(param_1[3] + 0x18);
      if ((piVar2 == (int *)0x0) || (iVar4 = FUN_0044d470(piVar2,&local_4), iVar4 != 0)) {
        local_4 = 0;
      }
      if (param_1[4] == 0) {
        FUN_00439be1((undefined4 *)param_1[8],0xf,local_4);
      }
      else {
        FUN_00439bb2(param_1[4],CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar1),0xf,local_4);
      }
      *(ushort *)(param_1[8] + 8) = *(ushort *)(param_1[8] + 8) & 0x7ff;
      *(undefined4 *)(param_1[8] + 4) = *(undefined4 *)(*param_1 + 4);
      if (*(int **)param_1[8] != (int *)0x0) {
        FUN_0044d969(*(int **)param_1[8],sVar1 + -5);
      }
      FUN_004083cd((int)param_1);
      FUN_00408b4f((int)param_1);
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}


