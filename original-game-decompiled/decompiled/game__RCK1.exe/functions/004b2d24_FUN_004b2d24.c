
/* ==== FUN_004b2d24 @ 004b2d24 ==== 
 * signature: int __stdcall FUN_004b2d24(void)
 * body: 004b2d24-004b2d6c
 */

int FUN_004b2d24(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_8;
  
  ppiVar5 = &local_8;
  puVar4 = &DAT_005251b0;
  piVar3 = (int *)&DAT_005250d0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar5);
  if (iVar2 == 0) {
    (**(code **)(*local_8 + 0xc))(local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar2;
}


