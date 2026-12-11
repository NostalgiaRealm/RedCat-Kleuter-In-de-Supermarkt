
/* ==== FUN_00468993 @ 00468993 ==== 
 * signature: undefined4 __stdcall FUN_00468993(uint * param_1, uint * param_2, int param_3, undefined4 param_4, undefined4 param_5, char param_6, undefined4 param_7, int param_8, undefined2 * param_9)
 * body: 00468993-00468aa2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00468993(uint *param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            char param_6,undefined4 param_7,int param_8,undefined2 *param_9)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined4 unaff_ESI;
  int local_20 [5];
  int local_c;
  int *local_8;
  
  uVar4 = 0;
  _memset(&local_c,0,4);
  _memset(local_20,0,0x12);
  uVar1 = (undefined2)((uint)unaff_ESI >> 0x10);
  if (param_8 == 4) {
    uVar2 = CONCAT22(uVar1,*param_9);
    local_c = *(int *)(param_9 + 1);
    uVar4 = (uint)*(byte *)(param_9 + 3);
LAB_004689f7:
    sVar5 = (short)uVar2;
    if ((1 < sVar5) && (sVar5 < 9)) {
      local_8 = FUN_004b96f7(local_c,sVar5);
    }
  }
  else {
    sVar5 = *(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
    uVar2 = CONCAT22(uVar1,sVar5);
    if (1 < sVar5) {
      if (sVar5 < 9) {
        local_c = _DAT_00532ae2;
      }
      goto LAB_004689f7;
    }
  }
  FUN_00468844(param_2,param_3,local_20,uVar2,local_8,0,uVar4,0);
  if (DAT_0052f748 == 0) {
    if (*(short *)((int)param_1 + 2) == 0) {
      uVar1 = FUN_004b32ed(DAT_0052e5d8);
      uVar4 = FUN_004163bb(uVar1);
    }
    else {
      uVar4 = FUN_0041629b(*param_1);
    }
    *param_1 = uVar4;
    FUN_00418005(1,*param_1,0x11,0,(uint *)0x0,0);
    if (DAT_0052f748 == 0) {
      iVar3 = FUN_00417827(*param_1);
      *(undefined1 *)(iVar3 + 0x32) = 0;
      uVar2 = FUN_00468655(*param_1,local_20,local_c,param_7,param_6);
      goto LAB_00468a98;
    }
  }
  uVar2 = FUN_004bf3f5(local_20);
LAB_00468a98:
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


