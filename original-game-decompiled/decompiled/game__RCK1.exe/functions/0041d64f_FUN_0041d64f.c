
/* ==== FUN_0041d64f @ 0041d64f ==== 
 * signature: undefined4 __stdcall FUN_0041d64f(int param_1, int * param_2, int param_3)
 * body: 0041d64f-0041d7d5
 */

undefined4 FUN_0041d64f(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 local_a0 [54];
  uint local_34 [2];
  undefined4 local_2c;
  int *local_28;
  undefined *local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  int *local_8;
  
  uVar5 = 0;
  puVar1 = (uint *)(param_1 + 0x10);
  FUN_004bf047(*(short *)(**(int **)(*DAT_00532ad6 + 0x16) + 0x20),puVar1,&local_2c);
  if (DAT_0052f748 == 0) {
    FUN_004dda4b(&local_18);
    local_14 = FUN_0042a43f();
    FUN_0042a447(DAT_00532ad6);
    FUN_004df20a(local_a0);
    FUN_004bf3c8(&local_2c);
    iVar3 = FUN_004ad936();
    local_8 = *(int **)(iVar3 + 2);
    FUN_004dfdf4(local_28);
    FUN_004dd95a((undefined2 *)local_34);
    FUN_004df79e((uint *)(param_1 + 0x2c));
    FUN_004d8234((short *)puVar1);
    FUN_004df79e(local_34);
    uVar2 = FUN_004a2fbb();
    local_c = CONCAT13(uVar2,(undefined3)local_c);
    FUN_0042a16a((int *)0x0,(int *)0x0);
    FUN_0040aa7a(*(uint **)(param_1 + 0x3c),*(uint *)(param_1 + 0x28),(int *)0x0,puVar1,local_28,
                 puVar1,1);
    if (local_c._3_1_ != '\0') {
      FUN_004a3026();
    }
    if (param_3 == 0x244) {
      local_10 = *puVar1;
      local_c = *(undefined4 *)(param_1 + 0x14);
      puVar4 = FUN_00440aa7((short *)&local_10);
      FUN_004c589a((uint *)*local_28,(uint *)*local_28,&local_10,&local_10,0,(uint *)0x0);
      FUN_00440d57();
      *param_2 = (int)puVar4;
      FUN_004dfdf4(local_8);
    }
    else if (param_3 == 0x249) {
      FUN_004dfdf4(local_8);
      iVar3 = FUN_0044ca70(&local_2c,param_2);
      if ((*param_2 == 0) || (uVar5 = 0, iVar3 != 0)) {
        uVar5 = 0x80040002;
      }
    }
    else {
      uVar5 = 0x80040bbc;
      FUN_004dfdf4(local_8);
    }
    FUN_004e006e(local_18);
    FUN_004dd518((undefined *)local_a0);
    FUN_0042a447(local_14);
    FUN_004bf420(&local_2c);
  }
  else {
    uVar5 = 0x80040002;
  }
  return uVar5;
}


