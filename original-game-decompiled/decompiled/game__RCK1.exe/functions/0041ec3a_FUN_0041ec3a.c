
/* ==== FUN_0041ec3a @ 0041ec3a ==== 
 * signature: uint __stdcall FUN_0041ec3a(uint param_1, int * param_2)
 * body: 0041ec3a-0041edcc
 */

uint FUN_0041ec3a(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 unaff_EBP;
  uint uVar6;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar6 = 0;
  iVar2 = FUN_00417827(param_1);
  if (*param_2 == 0x71) {
    if (param_2[1] != 0x241) {
      return 0x80040bbc;
    }
    uVar4 = FUN_004200d2(param_1,&local_6);
    if ((char)uVar4 == '\0') {
      return (DAT_0052f748 == 0x1f6) - 1 & 0x80040002;
    }
    local_c = (uint *)FUN_00504be5((uint *)param_2[2]);
    if (local_c == (uint *)0x0) {
      uVar6 = 0x80040002;
    }
    else {
      iVar3 = FUN_004a8dd7((int)local_c);
      if (0 < iVar3) {
        FUN_00504d85(local_c,iVar3 - 1);
      }
      FUN_004fb717(param_1,local_c);
      *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 8;
      FUN_00417aea(param_1,0x2004);
    }
  }
  else {
    if (*param_2 != 0x240) {
      return 0x80040bbb;
    }
    if (param_2[1] != 0x2aa) {
      return 0x80040bbc;
    }
    uVar4 = FUN_004200d2(param_1,&local_6);
    if ((char)uVar4 == '\0') {
      return 0x80040002;
    }
    piVar1 = *(int **)(iVar2 + 0x10);
    puVar5 = (uint *)param_2[2];
    if ((puVar5 != (uint *)0x0) && (param_2[1] == 0x2aa)) {
      puVar5 = (uint *)FUN_00504be5(puVar5);
    }
    local_c = puVar5;
    if (puVar5 == (uint *)0x0) {
      uVar6 = 0x80040001;
    }
    else {
      FUN_004f3c30(0,(int)*(short *)(*piVar1 + 0x3c),puVar5,0,piVar1);
      if ((local_c != (uint *)0x0) && (param_2[1] == 0x2aa)) {
        FUN_00435af9(&local_c);
      }
      FUN_004f05d6(piVar1);
      FUN_004fb79e(param_1,'\x01');
      FUN_0043549d(param_1);
      FUN_00417aea(param_1,0x2004);
      *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 8;
    }
  }
  FUN_00420028(param_1,local_6);
  return uVar6;
}


