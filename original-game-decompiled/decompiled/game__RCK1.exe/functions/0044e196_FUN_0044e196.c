
/* ==== FUN_0044e196 @ 0044e196 ==== 
 * signature: undefined4 __stdcall FUN_0044e196(int * param_1, undefined4 * param_2)
 * body: 0044e196-0044e26c
 */

undefined4 FUN_0044e196(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  uVar3 = 0;
  if ((DAT_00528fe0 == (int *)0x0) || (DAT_00528fe4 == (int *)0x0)) {
    DAT_00528fe0 = (int *)FUN_0045db61();
    DAT_00528fe4 = FUN_004fd331(0x24,0x10,1);
    if ((DAT_00528fe0 == (int *)0x0) || (DAT_00528fe4 == (int *)0x0)) {
      FUN_0050473d(&DAT_00528fe0);
      in_EAX = FUN_0050473d(&DAT_00528fe4);
    }
    else {
      in_EAX = FUN_0044e26d((int)DAT_00528fe0,(int)DAT_00528fe4);
    }
  }
  piVar1 = DAT_00528fe4;
  if ((DAT_00528fe0 != (int *)0x0) && (DAT_00528fe4 != (int *)0x0)) {
    in_EAX = FUN_0045dbb6(DAT_00528fe0);
    iVar5 = in_EAX + -1;
    if (-1 < iVar5) {
      iVar4 = iVar5 * 0x10;
      do {
        iVar2 = FUN_00507030(param_1,(int *)(*piVar1 + iVar4 + 0x14));
        if (iVar2 != 0) {
          uVar3 = 1;
          in_EAX = FUN_0045dc12(DAT_00528fe0,iVar5,&local_4,param_2);
          goto LAB_0044e261;
        }
        iVar4 = iVar4 + -0x10;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar4);
      in_EAX = 0;
    }
  }
LAB_0044e261:
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar3);
}


