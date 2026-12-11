
/* ==== FUN_0051d5e6 @ 0051d5e6 ==== 
 * signature: short __stdcall FUN_0051d5e6(int * param_1, int * param_2, ushort param_3, undefined2 param_4)
 * body: 0051d5e6-0051d760
 */

short FUN_0051d5e6(int *param_1,int *param_2,ushort param_3,undefined2 param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  
  FUN_0051d2d1((int)param_1);
  if (param_2 == (int *)0x0) {
    sVar3 = 1;
LAB_0051d732:
    if (sVar3 == 0) goto LAB_0051d74f;
  }
  else {
    uVar1 = param_3 & *(short *)((int)param_1 + 0x97a) - 1U;
    iVar4 = (short)uVar1 * 0xb2;
    uVar5 = 0;
    do {
      uVar2 = (ushort)uVar5;
      if ((uVar5 * 0x38 - (int)param_2) + (int)param_1 == -0xf0e) break;
      uVar2 = uVar2 + 1;
      uVar5 = (uint)uVar2;
    } while (uVar2 < 0x24);
    if (0x23 < uVar2) {
      sVar3 = 1;
      goto LAB_0051d732;
    }
    FUN_0051db16((int)param_1);
    FUN_0051d3f3(param_1);
    sVar3 = FUN_0051e5b0();
    FUN_0051d2d1((int)param_1);
    if (sVar3 == 0) {
      uVar5 = 0;
      do {
        uVar2 = (ushort)uVar5;
        if (*(int *)((int)param_1 + uVar5 * 4 + iVar4 + 0x984) == 0) {
          *(int **)((int)param_1 + uVar5 * 4 + iVar4 + 0x984) = param_2;
          *(undefined2 *)((int)param_1 + iVar4 + 0xa20) = param_4;
          break;
        }
        uVar2 = uVar2 + 1;
        uVar5 = (uint)uVar2;
      } while (uVar2 < 0x24);
      if (uVar2 == 0x24) {
        sVar3 = 1;
      }
      else {
        if (uVar2 == 0) {
          iVar4 = FUN_005203fd((int)param_1,param_2,uVar1);
          sVar3 = (short)iVar4;
          if (sVar3 != 0) goto LAB_0051d737;
        }
        if ((*(int *)((int)param_1 + 0x16) == 0) &&
           (sVar3 = FUN_0051e28c((DWORD_PTR)param_1,(int)param_2), sVar3 != 0)) goto LAB_0051d737;
        iVar4 = param_1[1];
        *(short *)(param_1 + 1) = (short)iVar4 + 1;
        if ((short)iVar4 == 0) {
          if (sVar3 != 0) goto LAB_0051d737;
          if ((((short)param_1[0x5bd] == 0) || ((short)param_1[0x5bd] == 3)) &&
             ((*(int *)((int)param_1 + 0x173e) == 0 ||
              (FUN_00520616((int)param_1), *(int *)((int)param_1 + 0x173e) == 0)))) {
            FUN_0052058b(param_1);
          }
          param_1[0x5d5] = 1;
        }
      }
      goto LAB_0051d732;
    }
  }
LAB_0051d737:
  if (((short)param_1[0x5bd] == 0) || ((short)param_1[0x5bd] == 3)) {
    FUN_00520616((int)param_1);
  }
LAB_0051d74f:
  FUN_0051d3f3(param_1);
  return sVar3;
}


