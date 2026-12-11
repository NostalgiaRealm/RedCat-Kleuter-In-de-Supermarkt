
/* ==== FUN_004b7162 @ 004b7162 ==== 
 * signature: bool __stdcall FUN_004b7162(void)
 * body: 004b7162-004b71a2
 */

bool FUN_004b7162(void)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_8;
  
  ppiVar5 = &local_8;
  puVar4 = &DAT_00525490;
  local_8 = (int *)0x0;
  piVar3 = (int *)&DAT_005254d0;
  piVar1 = (int *)FUN_0044f9a6();
  FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar5);
  bVar2 = local_8 != (int *)0x0;
  if (bVar2) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return bVar2;
}


