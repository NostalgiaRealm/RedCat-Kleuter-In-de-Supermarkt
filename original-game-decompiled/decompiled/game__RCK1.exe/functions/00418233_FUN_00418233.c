
/* ==== FUN_00418233 @ 00418233 ==== 
 * signature: bool __stdcall FUN_00418233(int param_1, undefined4 param_2)
 * body: 00418233-004182ad
 */

bool FUN_00418233(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  undefined4 local_c;
  int *local_8;
  
  ppiVar5 = &local_8;
  local_8 = (int *)0x0;
  puVar4 = &DAT_005251a0;
  local_c = 0;
  piVar3 = (int *)&DAT_005250d0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar5);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0x10))(local_8,param_2,0,1,1,0,&local_c);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1a) = local_c;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2 == 0;
}


