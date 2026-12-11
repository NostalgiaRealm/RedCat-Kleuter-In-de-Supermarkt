
/* ==== FUN_004f928e @ 004f928e ==== 
 * signature: uint * __stdcall FUN_004f928e(undefined4 param_1, short * param_2, char param_3, char param_4, char param_5)
 * body: 004f928e-004f949d
 */

uint * FUN_004f928e(undefined4 param_1,short *param_2,char param_3,char param_4,char param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined4 local_3c;
  uint local_38;
  uint local_32 [2];
  undefined4 local_28;
  uint local_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  uint local_14;
  undefined2 local_10;
  uint local_e;
  uint *local_a;
  
  puVar5 = (uint *)0x0;
  iVar2 = FUN_00417827(param_1);
  if ((*(short *)(iVar2 + 0x1c) < 0) && (param_4 == '\0')) {
    puVar5 = (uint *)FUN_0040191d(param_1,1,param_5);
    if ((*(byte *)(iVar2 + 0xf) & 2) == 0) {
      puVar5 = (uint *)0x0;
    }
    goto LAB_004f9458;
  }
  if (*(short *)(iVar2 + 0x1c) < 1) {
    param_3 = '\0';
    puVar4 = (uint *)FUN_0040191d(param_1,0,param_5);
    if (puVar4 == (uint *)0x0) goto LAB_004f9458;
    FUN_004bf286((undefined4 *)param_2,&local_28);
    if (DAT_0052f748 != 0) {
      DAT_0052f748 = 0;
      goto LAB_004f9458;
    }
    uVar6 = FUN_004d8a9f();
    puVar5 = (uint *)uVar6;
    local_14 = *puVar4;
    local_a = *(uint **)(iVar2 + 0x22);
    local_e = *(uint *)(iVar2 + 0x1e);
    local_10 = 0;
    FUN_004ad8da(&local_14,(int)((ulonglong)uVar6 >> 0x20),&local_14);
    FUN_004bf3ba(&local_28);
    FUN_004c589a(&local_14,&local_24,&local_e,(uint *)(auStack_20 + 2),0,(uint *)0x0);
    sVar1 = FUN_004d8531((int *)puVar5,&local_24);
    if (sVar1 != 0) {
      FUN_004d89e6(puVar5);
      puVar5 = (uint *)0x0;
    }
    puVar3 = &local_28;
  }
  else {
    local_a = (uint *)FUN_0040191d(param_1,0,param_5);
    if (local_a == (uint *)0x0) goto LAB_004f9458;
    param_3 = '\0';
    if (param_4 == '\0') {
      puVar5 = (uint *)FUN_004d8a9f();
      auStack_20 = *(undefined1 (*) [4])(iVar2 + 0x1c);
      uStack_1c = *(undefined4 *)(iVar2 + 0x20);
      uStack_18 = *(undefined2 *)(iVar2 + 0x24);
      local_24 = *local_a;
      sVar1 = FUN_004d8531((int *)puVar5,&local_24);
      if (sVar1 != 0) {
        FUN_004d89e6(puVar5);
        puVar5 = (uint *)0x0;
      }
      goto LAB_004f9458;
    }
    FUN_004bf286((undefined4 *)param_2,&local_3c);
    if (DAT_0052f748 != 0) {
      DAT_0052f748 = 0;
      goto LAB_004f9458;
    }
    puVar5 = (uint *)FUN_004d8a9f();
    auStack_20 = *(undefined1 (*) [4])(iVar2 + 0x1c);
    uStack_1c = *(undefined4 *)(iVar2 + 0x20);
    uStack_18 = *(undefined2 *)(iVar2 + 0x24);
    local_24 = *local_a;
    FUN_004bf3ba(&local_3c);
    FUN_004c589a(&local_24,&local_38,(uint *)(auStack_20 + 2),local_32,0,(uint *)0x0);
    sVar1 = FUN_004d8531((int *)puVar5,&local_38);
    if (sVar1 != 0) {
      FUN_004d89e6(puVar5);
      puVar5 = (uint *)0x0;
    }
    puVar3 = &local_3c;
  }
  param_3 = '\0';
  FUN_004bf3f5(puVar3);
LAB_004f9458:
  puVar4 = puVar5;
  if (puVar5 != (uint *)0x0) {
    if (param_3 != '\0') {
      puVar4 = (uint *)FUN_004d8a9f();
      FUN_004d86f7(puVar5,(int *)puVar4);
    }
    FUN_004d8aab((int *)puVar4,param_2[1] - *(short *)(*puVar4 + 4),
                 *param_2 - *(short *)(*puVar4 + 2));
  }
  return puVar4;
}


