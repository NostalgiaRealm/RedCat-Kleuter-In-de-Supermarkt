
/* ==== FUN_0041eaab @ 0041eaab ==== 
 * signature: int __stdcall FUN_0041eaab(undefined4 param_1, int * param_2)
 * body: 0041eaab-0041ec39
 */

int FUN_0041eaab(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  short local_24 [10];
  int *local_10;
  int local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_c = 0;
  iVar2 = FUN_00417827(param_1);
  if (*param_2 == 0x71) {
    if (param_2[1] != 0x241) {
      local_c = -0x7ffbf444;
      goto LAB_0041ec24;
    }
    uVar4 = FUN_004200d2(param_1,&local_6);
    if ((char)uVar4 == '\0') {
      if (DAT_0052f748 == 0x1f6) {
        DAT_0052f748 = 0;
        iVar2 = FUN_0050471d(1,3);
        param_2[2] = iVar2;
      }
      else {
        local_c = -0x7ffbfffe;
      }
      goto LAB_0041ec24;
    }
    puVar3 = (uint *)FUN_00504b9c(*(undefined4 **)(iVar2 + 0x14),1);
    param_2[2] = (int)puVar3;
    if (puVar3 == (uint *)0x0) {
LAB_0041ec12:
      local_c = -0x7ffbfffe;
    }
    else {
      iVar2 = FUN_0050506e(puVar3);
      FUN_0050503c(puVar3,iVar2 + 1);
      *(undefined1 *)(*puVar3 + iVar2) = 0;
    }
  }
  else {
    if (*param_2 != 0x240) {
      local_c = -0x7ffbf445;
      goto LAB_0041ec24;
    }
    if (param_2[1] != 0x2aa) {
      local_c = -0x7ffbf444;
      goto LAB_0041ec24;
    }
    uVar4 = FUN_004200d2(param_1,&local_6);
    if ((char)uVar4 == '\0') {
      local_c = -0x7ffbfffe;
      goto LAB_0041ec24;
    }
    param_2[2] = 0;
    piVar1 = *(int **)(iVar2 + 0x10);
    FUN_004fadfe(piVar1,local_24);
    FUN_0046be00();
    FUN_004ef07d(0,(int)*(short *)(*piVar1 + 0x3c),piVar1);
    FUN_0046be00();
    local_10 = FUN_004f3b2c(piVar1);
    if ((local_10 == (int *)0x0) || (param_2[1] != 0x2aa)) {
      param_2[2] = (int)local_10;
    }
    else {
      iVar2 = FUN_00504b9c(local_10,1);
      param_2[2] = iVar2;
      FUN_00435af9(&local_10);
    }
    FUN_004fadcc(piVar1,local_24);
    if (param_2[2] == 0) goto LAB_0041ec12;
  }
  FUN_00420028(param_1,local_6);
LAB_0041ec24:
  if (local_c != 0) {
    param_2[2] = 0;
  }
  return local_c;
}


