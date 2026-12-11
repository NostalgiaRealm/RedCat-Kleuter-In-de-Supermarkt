
/* ==== FUN_004ef2d0 @ 004ef2d0 ==== 
 * signature: undefined __stdcall FUN_004ef2d0(int * param_1, void * param_2, short param_3)
 * body: 004ef2d0-004ef553
 */

void FUN_004ef2d0(int *param_1,void *param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  short local_20 [6];
  uint *local_14;
  uint *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int **)(*param_1 + 0x3e) != (int *)0x0) && (**(int **)(*param_1 + 0x3e) != 0)) {
    FUN_004f2598(param_1,1);
    FUN_004f23ca(param_1,1,(undefined1 *)0x0);
    FUN_004f2272(param_1,&local_10,(int *)&local_14);
    FUN_004f1ff1(param_1,0,FUN_004d8242);
    iVar2 = FUN_004f3cfd(param_1);
    if (iVar2 != 0) {
      sVar1 = FUN_0046c0b4(param_1,*(short *)(*param_1 + 0x20));
      if (sVar1 != DAT_00529ae8) {
        FUN_004f3d56(*(short *)(*param_1 + 0x20),local_20,(short *)((int)&local_c + 2),
                     (short *)((int)&local_8 + 2),param_1);
        local_20[0] = 0;
        FUN_004f3e87(1,local_20,0,param_1);
      }
    }
    sVar1 = *(short *)(*param_1 + 0x3c);
    if ((sVar1 < 0) || (32000 < sVar1)) {
      FUN_004a8dfd(*(undefined4 **)(*param_1 + 0x3e),32000);
      *(undefined2 *)(*param_1 + 0x3c) = 32000;
    }
    iVar2 = *param_1;
    if ((*(short *)(iVar2 + 0x20) < 0) || (*(short *)(iVar2 + 0x3c) < *(short *)(iVar2 + 0x20))) {
      *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x3c);
    }
    iVar2 = *param_1;
    if ((*(short *)(iVar2 + 0x22) < 0) || (*(short *)(iVar2 + 0x3c) < *(short *)(iVar2 + 0x22))) {
      *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(iVar2 + 0x3c);
    }
    iVar2 = *param_1;
    sVar1 = *(short *)(iVar2 + 0x20);
    uVar5 = (uint)sVar1;
    local_8 = (int)*(short *)(iVar2 + 0x22);
    iVar4 = (int)*(short *)(iVar2 + 0x3c);
    local_c = (param_3 - local_8) + uVar5;
    if (32000 < iVar4 + local_c) {
      local_c = 32000 - iVar4;
      param_3 = ((short)local_c - sVar1) + *(short *)(iVar2 + 0x22);
    }
    if (0 < local_c) {
      FUN_004a8dfd(*(undefined4 **)(iVar2 + 0x3e),iVar4 + local_c);
    }
    iVar2 = **(int **)(*param_1 + 0x3e);
    FUN_004a9151((void *)(local_8 + iVar2),(void *)(uVar5 + iVar2 + (int)param_3),
                 *(short *)(*param_1 + 0x3c) - local_8);
    FUN_004a9151(param_2,(void *)(iVar2 + uVar5),(int)param_3);
    *(short *)(*param_1 + 0x3c) = *(short *)(*param_1 + 0x3c) + (short)local_c;
    if (local_c < 0) {
      FUN_004a8dfd(*(undefined4 **)(*param_1 + 0x3e),(int)*(short *)(*param_1 + 0x3c));
    }
    piVar3 = (int *)FUN_004f3cfd(param_1);
    if (piVar3 != (int *)0x0) {
      if ((int)(local_8 - uVar5) < 1) {
        if (*(short *)**(undefined4 **)(**(int **)(*piVar3 + 0x10) + 4) < 1) {
          FUN_004f36ba(param_1,piVar3,uVar5,param_3);
        }
        else {
          FUN_004f3496(param_1,piVar3,uVar5,1,(int)param_3,1,(undefined4 *)0x0);
          *(undefined2 *)**(undefined4 **)(**(int **)(*piVar3 + 0x10) + 4) = 0;
        }
      }
      else {
        FUN_004f3709(param_1,piVar3,uVar5,local_8,local_8 - uVar5);
        if (0 < param_3) {
          FUN_004f3496(param_1,piVar3,uVar5,1,(int)param_3,1,(undefined4 *)0x0);
        }
      }
    }
    FUN_004f2352(local_10,sVar1,(short)local_8,(short)local_c);
    FUN_004f18ca(param_1,local_10,local_14,uVar5,local_8,0,1);
    FUN_004f239b(&local_10,&local_14);
    *(undefined2 *)(*param_1 + 0x38) = 0;
    *(undefined4 *)(*param_1 + 0x34) = 0;
    *(short *)(*param_1 + 0x20) = *(short *)(*param_1 + 0x20) + param_3;
    *(undefined2 *)(*param_1 + 0x22) = *(undefined2 *)(*param_1 + 0x20);
    FUN_004f1ff1(param_1,1,FUN_004d8242);
    FUN_004f23ca(param_1,0,(undefined1 *)0x0);
    FUN_004f2598(param_1,0);
  }
  return;
}


