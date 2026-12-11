
/* ==== FUN_00494b09 @ 00494b09 ==== 
 * signature: undefined __stdcall FUN_00494b09(uint * param_1, char param_2)
 * body: 00494b09-00494b75
 */

void FUN_00494b09(uint *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint local_8;
  
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 != 0) {
    iVar1 = **(int **)(iVar2 + 0x10);
    if (param_2 == '\0') {
      *(undefined2 *)(iVar1 + 0x48) = 0xffff;
    }
    else {
      *(undefined2 *)(iVar1 + 0x48) = 0;
    }
    local_8 = (uint)*(char *)(iVar2 + 0x31);
    FUN_004bef80(&local_8,2,param_2 == '\0');
    *(undefined1 *)(iVar2 + 0x31) = (undefined1)local_8;
    FUN_004f05d6(*(int **)(iVar2 + 0x10));
    FUN_004925db(*param_1,8);
  }
  return;
}


