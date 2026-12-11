
/* ==== FUN_004126a0 @ 004126a0 ==== 
 * signature: undefined4 __stdcall FUN_004126a0(uint param_1, int * param_2)
 * body: 004126a0-00412796
 */

undefined4 FUN_004126a0(uint param_1,int *param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort local_c [4];
  
  iVar3 = FUN_00417827(param_1);
  if (*param_2 != 0x23f) {
    return 0x80040bbb;
  }
  if (param_2[1] != 0x249) {
    return 0x80040bbc;
  }
  puVar1 = (uint *)param_2[2];
  puVar4 = (ushort *)0x0;
  iVar5 = param_2[3];
  if (iVar5 == 0) {
    iVar5 = 5;
  }
  else if (iVar5 == 1) {
    iVar5 = 3;
  }
  else if (iVar5 == 2) {
    iVar5 = 1;
  }
  else if (iVar5 == 3) {
    iVar5 = 2;
  }
  else {
    if (iVar5 == 4) {
      return 0x800407d0;
    }
    if (iVar5 != 5) {
      return 0x80040001;
    }
    cVar2 = FUN_0041264e((undefined4 *)param_2[4],local_c);
    if (cVar2 == '\0') {
      return 0x80040001;
    }
    iVar5 = 4;
    puVar4 = local_c;
  }
  if (puVar1 == (uint *)0x0) {
    return 0x80040001;
  }
  FUN_00468aa3(param_1,puVar1,4,0,DAT_005297c8,iVar5,puVar4);
  if (DAT_0052f748 == 0) {
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
    FUN_00417aea(param_1,0x2004);
    FUN_0043549d(param_1);
    return 0;
  }
  return 0x80040002;
}


