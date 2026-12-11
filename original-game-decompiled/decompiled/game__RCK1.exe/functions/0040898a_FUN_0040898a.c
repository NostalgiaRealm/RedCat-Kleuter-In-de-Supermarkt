
/* ==== FUN_0040898a @ 0040898a ==== 
 * signature: undefined __stdcall FUN_0040898a(int param_1)
 * body: 0040898a-004089f5
 */

void FUN_0040898a(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  short local_14 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_004ad936();
  local_c = **(undefined4 **)(param_1 + 4);
  local_8 = (*(undefined4 **)(param_1 + 4))[1];
  if ((**(int **)(param_1 + 0x20) != 0) &&
     ((*(byte *)((int)*(int **)(param_1 + 0x20) + 9) & 0x80) != 0)) {
    uVar2 = FUN_004dfc5f((short *)&local_c,*(short **)(param_1 + 8),local_14);
    if ((char)uVar2 != '\0') {
      puVar3 = (uint *)FUN_004365ae(local_14);
      FUN_004d89d0(*(int **)(iVar1 + 0x1c),(int *)puVar3,*(int **)(iVar1 + 0x1c));
      FUN_004d89e6(puVar3);
      FUN_004ff609(iVar1);
    }
  }
  return;
}


