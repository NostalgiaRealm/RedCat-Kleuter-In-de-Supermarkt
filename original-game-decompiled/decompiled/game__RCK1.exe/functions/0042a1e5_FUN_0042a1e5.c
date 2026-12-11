
/* ==== FUN_0042a1e5 @ 0042a1e5 ==== 
 * signature: undefined __stdcall FUN_0042a1e5(undefined2 param_1, undefined4 param_2, int * param_3)
 * body: 0042a1e5-0042a389
 */

void FUN_0042a1e5(undefined2 param_1,undefined4 param_2,int *param_3)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *extraout_EAX;
  undefined4 *puVar6;
  short sVar7;
  int *local_8;
  
  *(undefined2 *)*param_3 = param_1;
  *(undefined4 *)(*param_3 + 0x2a) = param_2;
  *(undefined2 *)(*param_3 + 2) = 0;
  *(undefined2 *)(*param_3 + 4) = 0;
  *(undefined4 *)(*param_3 + 0xc) = 0;
  *(undefined4 *)(*param_3 + 0x10) = 0;
  *(undefined2 *)(*param_3 + 0x14) = 0xa800;
  if (1 < DAT_00537ad4) {
    *(byte *)(*param_3 + 0x14) = *(byte *)(*param_3 + 0x14) | 1;
  }
  if (*(uint **)(*param_3 + 0x16) != (uint *)0x0) {
    FUN_0042ac94(*(uint **)(*param_3 + 0x16));
  }
  puVar5 = thunk_FUN_004299c9();
  *(uint **)(*param_3 + 0x16) = puVar5;
  sVar7 = 0xb6;
  if (*(short *)(**(int **)(*param_3 + 0x16) + 0x20) == 4) {
    sVar7 = 0x8d;
  }
  puVar5 = FUN_004e1365(0x53595554,sVar7);
  local_8 = extraout_EAX;
  FUN_004a928e((int *)&local_8);
  if (local_8 == (int *)0x0) {
    FUN_00429dcd(*(undefined4 **)(**(int **)(*puVar5 + 0x16) + 0x2a),0x100,0);
    puVar1 = (ushort *)(**(int **)(**(int **)(*puVar5 + 0x16) + 0x2a) + 4);
    *puVar1 = *puVar1 | 0x8000;
  }
  else {
    FUN_00429cd6(*(uint **)(**(int **)(*puVar5 + 0x16) + 0x2a));
    *(int **)(**(int **)(*puVar5 + 0x16) + 0x2a) = local_8;
    *(ushort *)(*local_8 + 4) = *(ushort *)(*local_8 + 4) | 0x8000;
  }
  if (((uint *)*DAT_005385b0 == puVar5) && (local_8 != (int *)0x0)) {
    FUN_0042a896(0,*(short *)(*local_8 + 6),(short *)(*local_8 + 8));
  }
  *(undefined2 *)(*puVar5 + 10) = 3;
  puVar6 = FUN_004a8bb7(7);
  *(undefined4 **)(*puVar5 + 6) = puVar6;
  piVar2 = *(int **)(*puVar5 + 6);
  if (piVar2 != (int *)0x0) {
    FUN_0042a16a(*(int **)(**(int **)(*puVar5 + 0x16) + 0x2a),piVar2);
  }
  uVar3 = *puVar5;
  if (*(short *)(**(int **)(uVar3 + 0x16) + 0x20) < 9) {
    if (DAT_0052bdb4 == 0) {
      *(undefined2 *)(uVar3 + 4) = 1;
    }
  }
  else {
    *(undefined2 *)(uVar3 + 4) = 2;
  }
  *(undefined4 *)(*puVar5 + 0x1a) = 0;
  uVar3 = *puVar5;
  uVar4 = *(undefined4 *)(**(int **)(uVar3 + 0x16) + 10);
  *(undefined4 *)(uVar3 + 0x22) = *(undefined4 *)(**(int **)(uVar3 + 0x16) + 6);
  *(undefined4 *)(uVar3 + 0x26) = uVar4;
  *(undefined2 *)(*puVar5 + 0x2e) = 0;
  *(undefined2 *)(*puVar5 + 0x30) = 0;
  *(undefined4 *)(*puVar5 + 0x32) = 0;
  *(undefined4 *)(*puVar5 + 0x36) = 0;
  *(undefined4 *)(*puVar5 + 0x3a) = 0;
  return;
}


