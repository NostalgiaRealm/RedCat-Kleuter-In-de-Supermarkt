
/* ==== FUN_00431f0e @ 00431f0e ==== 
 * signature: uint * __stdcall FUN_00431f0e(uint * param_1, short param_2)
 * body: 00431f0e-0043201b
 */

uint * FUN_00431f0e(uint *param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  int local_1c;
  uint *local_18;
  ushort local_14;
  undefined4 local_12;
  undefined4 local_e;
  int *local_8;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((uint)unaff_ESI >> 0x10);
  if (param_2 == 0) {
    param_2 = *(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
  }
  uVar4 = CONCAT22(uVar5,param_2);
  if (1 < param_2) {
    if (param_2 < 0xf) {
      uVar4 = CONCAT22(uVar5,8);
    }
    else {
      uVar4 = CONCAT22(uVar5,0x10);
      if (0x17 < param_2) {
        uVar4 = CONCAT22(uVar5,0x20);
      }
    }
    uVar3 = (ushort)uVar4;
    if ((1 < uVar3) && (uVar3 < 9)) {
      if (*(ushort *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20) == uVar3) {
        local_8 = FUN_004bf188(uVar3);
      }
      else {
        iVar2 = FUN_004b98ef();
        local_8 = FUN_004b96f7(iVar2,uVar3);
      }
    }
  }
  FUN_00468844(param_1,0,&local_1c,uVar4,local_8,0,0,0);
  if (DAT_0052f748 == 0) {
    if ((short)uVar4 == 1) {
      local_18 = FUN_004bf1d3(1);
      local_14 = local_14 | 0x8000;
      *(ushort *)(*local_18 + 4) = local_14;
      uVar1 = *local_18;
      *(undefined4 *)(uVar1 + 6) = local_12;
      *(undefined4 *)(uVar1 + 10) = local_e;
    }
    FUN_004bf3c8(&local_1c);
    iVar2 = FUN_004cc160((uint *)*local_18,&local_12,0x32);
    if (iVar2 != 0) {
      FUN_004bf3f2();
      FUN_00435af9(&local_1c);
      return local_18;
    }
  }
  FUN_004bf3f5(&local_1c);
  return (uint *)0x0;
}


