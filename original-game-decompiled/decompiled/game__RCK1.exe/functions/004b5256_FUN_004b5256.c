
/* ==== FUN_004b5256 @ 004b5256 ==== 
 * signature: undefined4 __stdcall FUN_004b5256(int param_1, int * param_2)
 * body: 004b5256-004b52ab
 */

undefined4 FUN_004b5256(int param_1,int *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x102c);
  iVar3 = (int)*(short *)(iVar1 + 8);
  pbVar5 = (byte *)(iVar1 + 0x12);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (*pbVar5 == 0xff) {
      sVar2 = _strlen((char *)(pbVar5 + 1));
    }
    else {
      sVar2 = (size_t)*pbVar5;
    }
    iVar4 = iVar4 + sVar2 + 1;
    pbVar5 = pbVar5 + sVar2 + 1;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar4 + 1;
  }
  return 0;
}


