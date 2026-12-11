
/* ==== FUN_004259a8 @ 004259a8 ==== 
 * signature: short __stdcall FUN_004259a8(int param_1, int param_2, undefined1 param_3)
 * body: 004259a8-00425ad7
 */

short FUN_004259a8(int param_1,int param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short local_6;
  
  FUN_00426567(param_1);
  if (*(int *)(param_1 + 0x74) == 0) {
    *(int *)(param_1 + 0xe) = param_2;
    FUN_0042664a(param_1);
    *(undefined1 *)(param_1 + 0x84) = param_3;
  }
  else {
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x74) + 0xe);
    FUN_0042664a(param_1);
    *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x84);
    *(undefined1 *)(param_1 + 0x83) = 1;
  }
  local_6 = FUN_00426853(param_1,0);
  if (local_6 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0x2c;
    *(undefined4 *)(*(int *)(param_1 + 0x16) + 8) = 3;
    puVar1 = (undefined4 *)FUN_0042645d(param_1,0);
    puVar1[4] = 0;
    *puVar1 = 0x52494658;
    puVar1[1] = *(int *)(param_1 + 0x38) + -8;
    puVar1[2] = *(undefined4 *)(param_1 + 0x78);
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1 = (undefined4 *)FUN_0042645d(param_1,1);
    uVar2 = FUN_0050471d(0x18,3);
    puVar1[4] = uVar2;
    *puVar1 = 0x696d6170;
    puVar1[1] = 0x18;
    puVar1[2] = *(int *)(param_1 + 0x78) + 0xc;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1 = (undefined4 *)FUN_0042645d(param_1,2);
    puVar1[4] = *(undefined4 *)(param_1 + 0x12);
    *puVar1 = 0x6d6d6170;
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    if (param_2 != 0) {
      local_6 = FUN_00424c4c(param_1,param_2);
    }
  }
  *(short *)(param_1 + 0x80) = local_6;
  FUN_0042658d(param_1);
  return local_6;
}


