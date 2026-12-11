
/* ==== FUN_0041e7b4 @ 0041e7b4 ==== 
 * signature: short __stdcall FUN_0041e7b4(undefined4 * param_1)
 * body: 0041e7b4-0041e99c
 */

short FUN_0041e7b4(undefined4 *param_1)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 uVar3;
  short local_28 [10];
  undefined *local_14;
  int *local_10;
  int local_c;
  short local_6;
  
  FUN_004fadfe((int *)*param_1,local_28);
  uVar1 = *(ushort *)(*(int *)*param_1 + 0x50);
  FUN_004dda4b(&local_14);
  FUN_004e006e(*(undefined **)(*(int *)*param_1 + 0x52));
  local_c = 0;
  if (*(short *)(*(int *)*param_1 + 0x3c) == 0) {
    FUN_004dedc3((short *)(*(int *)*param_1 + 8),-2000,-2000);
    local_c = 1;
    FUN_004efe60(&DAT_005286a4,1,(int *)*param_1);
  }
  if (uVar1 < 0x8000) {
    FUN_0046be00();
    puVar2 = (uint *)FUN_004eedd3(*(undefined4 **)*param_1,*(undefined4 **)*param_1 + 2);
  }
  else {
    FUN_00436cc6(0,(int)*(short *)(*(int *)*param_1 + 0x3c),(int *)*param_1);
    local_10 = FUN_004f3b2c((int *)*param_1);
    FUN_0046be00();
    puVar2 = FUN_004f3876(*(undefined4 **)*param_1,*(undefined4 **)*param_1 + 2);
  }
  FUN_0046be00();
  uVar3 = FUN_004a9224();
  local_6 = (short)uVar3;
  if (local_6 == 0) {
    FUN_00436ce8((byte *)**(undefined4 **)(*(int *)*param_1 + 0x3e),
                 (int)*(short *)(*(int *)*param_1 + 0x3c),(int *)puVar2);
    if (uVar1 < 0x8000) {
      *(undefined2 *)(*puVar2 + 0x18) = *(undefined2 *)(*(int *)*param_1 + 0x18);
      *(undefined2 *)(*puVar2 + 0x1a) = *(undefined2 *)(*(int *)*param_1 + 0x1a);
      *(undefined2 *)(*puVar2 + 0x4a) = *(undefined2 *)(*(int *)*param_1 + 0x4a);
      *(undefined1 *)(*puVar2 + 0x4c) = *(undefined1 *)(*(int *)*param_1 + 0x4c);
      *(undefined2 *)(*puVar2 + 0x4e) = *(undefined2 *)(*(int *)*param_1 + 0x4e);
      *(undefined2 *)(*puVar2 + 0x50) = *(undefined2 *)(*(int *)*param_1 + 0x50);
    }
    else {
      FUN_004f3c30(0,(int)*(short *)(*(int *)*param_1 + 0x3c),local_10,0,(int *)puVar2);
      FUN_00435af9(&local_10);
    }
    *(undefined2 *)(*puVar2 + 0x3a) = *(undefined2 *)(*(int *)*param_1 + 0x3a);
    FUN_004f05d6((int *)puVar2);
    if (local_c != 0) {
      FUN_004ef07d(0,(int)*(short *)(*(int *)*param_1 + 0x3c),(int *)*param_1);
      FUN_004ef9b6((int *)*param_1);
      FUN_004ef07d(0,(int)*(short *)(*puVar2 + 0x3c),(int *)puVar2);
      FUN_004ef9b6((int *)puVar2);
      FUN_004dedc3((short *)(*(int *)*param_1 + 8),2000,2000);
      FUN_004dedc3((short *)(*puVar2 + 8),2000,2000);
    }
    FUN_004e006e(local_14);
  }
  FUN_004fadcc((int *)*param_1,local_28);
  *param_1 = puVar2;
  return local_6;
}


