
/* ==== FUN_00414144 @ 00414144 ==== 
 * signature: undefined __stdcall FUN_00414144(undefined4 * param_1)
 * body: 00414144-004142ae
 */

void FUN_00414144(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  byte local_228 [264];
  int local_120;
  short local_11c;
  short local_8;
  char local_6;
  char local_5;
  
  piVar2 = (int *)*param_1;
  puVar1 = (uint *)(piVar2 + 8);
  uVar5 = FUN_00410420(*puVar1,'\x0f',2);
  DAT_0052f748 = 0;
  local_8 = (short)uVar5;
  cVar3 = FUN_00413808((int)piVar2);
  if (cVar3 != '\0') {
    return;
  }
  if ((*(byte *)(piVar2 + 3) & 0x40) != 0) {
    return;
  }
  uVar5 = FUN_00415554(piVar2,param_1[1],&local_120);
  sVar4 = (short)uVar5;
  if (sVar4 == 0) {
    FUN_004ba899(&local_120,local_228,0x104);
    FUN_00413f5e(&local_120,&local_6,&local_5);
    if (local_11c == 4) {
      FUN_004203c3(param_1,&local_120);
    }
    if (local_5 == '\0') {
      FUN_00410444(puVar1,'\x0f',2,0);
      sVar4 = FUN_00442f7a((int)piVar2,&local_120);
      if (sVar4 == 0) {
        local_6 = '\x01';
      }
    }
    if (local_6 == '\0') {
      FUN_00410444(puVar1,'\x0f',2,1);
      sVar4 = FUN_0044249a((int)piVar2,&local_120);
      if (sVar4 == 0) {
        local_5 = '\x01';
      }
    }
    else {
      FUN_004bef80(puVar1,5,'\x01');
    }
    if ((local_6 == '\0') && (local_5 == '\0')) {
      sVar4 = -0x2b;
      FUN_00410444(puVar1,'\x0f',2,(int)local_8);
    }
    if (sVar4 == 0) {
      uVar5 = FUN_00410420(*puVar1,'\x0f',2);
      if (uVar5 != (int)local_8) {
        FUN_00417aea(param_1[1],4);
      }
      goto LAB_004142a1;
    }
  }
  *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x40;
  DAT_0052f748 = sVar4;
LAB_004142a1:
  FUN_004c01da();
  return;
}


