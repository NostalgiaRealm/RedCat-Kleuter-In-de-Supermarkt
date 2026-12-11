
/* ==== FUN_004036b7 @ 004036b7 ==== 
 * signature: uint * __stdcall FUN_004036b7(int * param_1)
 * body: 004036b7-0040384e
 */

uint * FUN_004036b7(int *param_1)

{
  char cVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  undefined4 unaff_EBP;
  int iVar5;
  undefined *local_14;
  int local_10;
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_10 = param_1[4];
  if (local_10 == 0) {
    puVar3 = (uint *)FUN_00439bf5((undefined4 *)param_1[8],'\n');
    if (puVar3 == (uint *)0x0) {
      FUN_004dda4b(&local_14);
      FUN_004e006e(DAT_00532b4e);
      puVar3 = FUN_0040362f(*(undefined4 *)(*param_1 + 4),(int)param_1);
      FUN_004e006e(local_14);
      FUN_00439be1((undefined4 *)param_1[8],10,puVar3);
    }
  }
  else {
    local_6 = *(short *)((int)param_1 + 0x1a);
    iVar5 = local_10 + local_6 * 0x18;
    iVar4 = local_6 * 0x14 + local_10;
    puVar3 = (uint *)0x0;
    cVar1 = *(char *)(iVar4 + 0x552d);
    local_c = (int *)CONCAT31(local_c._1_3_,cVar1);
    if (cVar1 == '\n') {
      puVar3 = *(uint **)(iVar4 + 0x5522);
    }
    if (puVar3 != (uint *)0x0) {
      if (((*(short *)(*puVar3 + 2) == *(short *)(iVar5 + 0xfac)) &&
          (*(short *)(*puVar3 + 4) == *(short *)(iVar5 + 0xfae))) &&
         ((*(short *)(iVar5 + 0x1f3e) == 0 ||
          ((*(short *)(iVar5 + 0x1f3c) == *(short *)(iVar5 + 0xfac) &&
           (*(short *)(iVar5 + 0x1f3e) == *(short *)(iVar5 + 0xfae))))))) {
        cVar2 = *(char *)(iVar5 + 0x1f38);
        if (cVar2 == '\0') {
          return puVar3;
        }
        if (*(char *)(iVar5 + 0xfa8) == cVar2) {
          return puVar3;
        }
      }
      if (puVar3 != (uint *)0x0) {
        if ((*(short *)(*puVar3 + 2) == *(short *)(iVar5 + 0xfac)) &&
           (*(short *)(*puVar3 + 4) == *(short *)(iVar5 + 0xfae))) {
          if (*(char *)(iVar5 + 0x1f38) == *(char *)(iVar5 + 0xfa8)) {
            return puVar3;
          }
          FUN_00403df7((int *)puVar3);
          return puVar3;
        }
        if (cVar1 == '\n') {
          local_c = *(int **)(iVar4 + 0x5522);
        }
        else {
          local_c = (int *)0x0;
        }
        FUN_00439c0b(local_10,local_6,'\n');
        FUN_00403cc6(local_c);
        FUN_004029c0(&local_c);
      }
    }
    FUN_004dda4b(&local_14);
    FUN_004e006e(DAT_00532b4e);
    puVar3 = FUN_0040362f(*(undefined4 *)(iVar5 + 0xfac),(int)param_1);
    FUN_004e006e(local_14);
    FUN_00439bb2(local_10,CONCAT22(uStack_4,local_6),10,puVar3);
  }
  return puVar3;
}


