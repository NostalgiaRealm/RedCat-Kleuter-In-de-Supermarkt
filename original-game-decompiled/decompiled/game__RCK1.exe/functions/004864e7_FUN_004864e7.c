
/* ==== FUN_004864e7 @ 004864e7 ==== 
 * signature: undefined4 __stdcall FUN_004864e7(int * param_1)
 * body: 004864e7-00486552
 */

undefined4 FUN_004864e7(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  int *local_8;
  
  uVar1 = *(undefined4 *)(*param_1 + 0x24);
  local_8 = (int *)0x0;
  local_c = 0;
  iVar2 = FUN_0044f9a6();
  piVar3 = (int *)FUN_00508130(iVar2);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x24))(piVar3,uVar1,0,&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)(local_8,&DAT_00524cc0,&local_c);
      (**(code **)(*local_8 + 8))(local_8);
    }
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return local_c;
}


