
/* ==== FUN_004d39f9 @ 004d39f9 ==== 
 * signature: int __stdcall FUN_004d39f9(void)
 * body: 004d39f9-004d3a44
 */

int FUN_004d39f9(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  
  piVar5 = (int *)&DAT_0052be10;
  puVar4 = &DAT_005253c0;
  piVar3 = (int *)&DAT_005253b0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    DAT_0052be14 = (**(code **)(*DAT_0052be10 + 0xc))(DAT_0052be10);
    if (DAT_0052be14 == 0) {
      iVar2 = -0x7ffbffd3;
      FUN_004d3a45();
    }
  }
  else {
    DAT_0052be10 = (int *)0x0;
  }
  return iVar2;
}


