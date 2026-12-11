
/* ==== FUN_004fb9d0 @ 004fb9d0 ==== 
 * signature: undefined4 __stdcall FUN_004fb9d0(undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 004fb9d0-004fbb36
 */

undefined4 FUN_004fb9d0(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  short *psVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_2 + 0xe) == '\x03') {
    piVar3 = *(int **)(param_2 + 0x10);
    if (param_3 == (undefined4 *)0x0) {
      iVar4 = *piVar3;
      local_14 = *(undefined4 *)(iVar4 + 8);
      local_10 = *(undefined4 *)(iVar4 + 0xc);
    }
    else {
      local_14 = *param_3;
      local_10 = param_3[1];
    }
    if (*(char *)(param_2 + 0x1b) != '\x01') {
      return 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_004073e9(param_2,7,&local_14,(short *)&local_14);
    }
    *param_1 = 3;
    *(int *)(param_1 + 2) = param_2;
    cVar2 = *(char *)(param_2 + 0x19);
    local_8 = CONCAT31(local_8._1_3_,cVar2);
    param_1[0x1e] = cVar2;
    *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_2 + 0x32);
    *(undefined4 *)(param_1 + 0xe) = local_14;
    *(undefined4 *)(param_1 + 0x12) = local_10;
    puVar5 = (undefined4 *)*piVar3;
    uVar6 = puVar5[1];
    *(undefined4 *)(param_1 + 0x16) = *puVar5;
    *(undefined4 *)(param_1 + 0x1a) = uVar6;
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(param_2 + 0x24);
  }
  else {
    if (*(char *)(param_2 + 0xe) != '\f') {
      return 0;
    }
    if (param_3 == (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(param_2 + 0x1c);
      local_c = *(undefined4 *)(param_2 + 0x18);
    }
    else {
      local_c = *param_3;
      uVar6 = param_3[1];
    }
    if (*(char *)(param_2 + 0x21) != '\x01') {
      return 0;
    }
    local_8._2_2_ = (short)((uint)uVar6 >> 0x10);
    local_8 = CONCAT22(local_8._2_2_ + -0x10,(short)uVar6);
    psVar1 = (short *)(param_1 + 0x16);
    *param_1 = 0xc;
    *(int *)(param_1 + 2) = param_2;
    *(undefined4 *)(param_1 + 0xe) = local_c;
    param_1[0x1e] = 0;
    *(undefined4 *)(param_1 + 0x12) = local_8;
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)psVar1 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x1a) = uVar6;
    FUN_004dedc3(psVar1,*(short *)(param_1 + 0x10),*(short *)(param_1 + 0xe));
    FUN_004dedc3(psVar1,0,-*(short *)(param_2 + 0x22));
    *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x1a) - *psVar1;
    cVar2 = param_1[0x1e];
    *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0xe) - *psVar1;
  }
  FUN_004fb971((int)param_1,(short)cVar2,(undefined4 *)(param_1 + 0xe));
  return 1;
}


