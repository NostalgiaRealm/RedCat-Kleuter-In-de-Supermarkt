
/* ==== FUN_004bf1d3 @ 004bf1d3 ==== 
 * signature: uint * __stdcall FUN_004bf1d3(short param_1)
 * body: 004bf1d3-004bf273
 */

uint * FUN_004bf1d3(short param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *local_8;
  
  uVar2 = FUN_0042a43f();
  if (param_1 == 0) {
    param_1 = *(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
  }
  if (param_1 == 0x18) {
    param_1 = 0x20;
  }
  piVar3 = DAT_00532ad6;
  if (8 < param_1) {
    piVar3 = DAT_00532a84;
  }
  FUN_0042a447(piVar3);
  uVar1 = FUN_004c0066(0);
  local_8 = thunk_FUN_004299c9();
  FUN_004c0066(uVar1);
  uVar4 = FUN_004a9224();
  DAT_0052f748 = (short)uVar4;
  if ((local_8 != (uint *)0x0) && (DAT_0052f748 == 0)) {
    FUN_00504cea(*(uint **)(*local_8 + 0x2a));
    FUN_004bf0ea((int *)&local_8,param_1);
  }
  FUN_0042a447(uVar2);
  return local_8;
}


