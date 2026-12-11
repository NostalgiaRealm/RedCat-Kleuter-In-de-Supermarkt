
/* ==== FUN_004dfdf4 @ 004dfdf4 ==== 
 * signature: undefined1 __stdcall FUN_004dfdf4(int * param_1)
 * body: 004dfdf4-004dff5a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004dfdf4(int *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 unaff_EBP;
  uint *puVar5;
  uint *puVar6;
  uint local_40;
  undefined1 local_3a [8];
  undefined2 local_32;
  short local_c;
  short local_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  cVar1 = DAT_0052bedc;
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sStack_6 = *(short *)(*param_1 + 8);
  local_8 = *(short *)(*param_1 + 6);
  local_c = sStack_6 - *(short *)(**(int **)(DAT_00537970 + 2) + 8);
  local_a = local_8 - *(short *)(**(int **)(DAT_00537970 + 2) + 6);
  _DAT_0052bedc = 0;
  *DAT_0052bef4 = *DAT_0052bef4 & 0xff7f;
  if (DAT_0052bee0 == 0) {
    if ((*(uint *)**(undefined4 **)(DAT_00537970 + 2) & 0xffff0000) != 0) {
      puVar5 = (uint *)**(undefined4 **)(DAT_00537970 + 2);
      puVar6 = &local_40;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      *(short *)puVar6 = (short)*puVar5;
      local_32 = 0;
      if (cVar1 != '\0') {
        FUN_004dfd6f();
        FUN_004e0347();
      }
      iVar3 = **(int **)(DAT_00537970 + 2);
      if (((*(int **)(iVar3 + 0x48) == (int *)0x0) ||
          (*(short *)(**(int **)(iVar3 + 0x48) + 0xe) != 1)) ||
         (uVar2 = 0x100, *(short *)(iVar3 + 0x20) != 1)) {
        uVar2 = 2;
      }
      FUN_004cc23d(iVar3,&local_40,local_3a,local_3a,uVar2 | 1);
    }
    iVar3 = *param_1;
    if (((*(short *)(iVar3 + 0xe) == -0x4000) && ((*(byte *)(iVar3 + 0x32) & 0x20) != 0)) &&
       (*(int *)(iVar3 + 0x34) != 0)) {
      *(int **)(DAT_00537970 + 2) = param_1;
      uVar4 = 1;
      DAT_0052bef8 = *(undefined4 *)(*param_1 + 0x34);
      _DAT_0052bedc = 1;
      *(byte *)DAT_0052bef4 = (byte)*DAT_0052bef4 | 0x80;
    }
    else {
      iVar3 = FUN_004b7f57(param_1);
      uVar4 = (undefined1)iVar3;
    }
  }
  else {
    *(int **)(DAT_00537970 + 2) = param_1;
    uVar4 = 1;
  }
  if ((local_c != 0) || (local_a != 0)) {
    FUN_004dfd16(sStack_6,local_8);
    if (DAT_0052bef4[0xb7] != 0) {
      FUN_004c76b3();
    }
    FUN_004decc3(0,0);
  }
  FUN_004df1d2();
  return uVar4;
}


