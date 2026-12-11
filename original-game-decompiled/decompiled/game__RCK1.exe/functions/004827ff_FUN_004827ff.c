
/* ==== FUN_004827ff @ 004827ff ==== 
 * signature: undefined4 __stdcall FUN_004827ff(int * param_1, double * param_2)
 * body: 004827ff-0048287e
 */

uint FUN_004827ff(int *param_1,double *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  
  uVar3 = *param_1;
  if (uVar3 == 4) {
    uVar3 = CONCAT31((int3)((uint)param_1[1] >> 8),1);
    *param_2 = (double)param_1[1];
  }
  else if (uVar3 == 9) {
    puVar1 = *(undefined4 **)param_1[1];
    uVar2 = puVar1[1];
    *(undefined4 *)((int)param_2 + 4) = uVar2;
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),1);
    *(undefined4 *)param_2 = *puVar1;
  }
  else if (uVar3 == 2) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    uVar3 = 1;
  }
  else {
    if ((uVar3 == 6) &&
       (uVar3 = (**(code **)(**(int **)param_1[1] + 0x14))((undefined4 *)param_1[1],&local_8),
       (char)uVar3 != '\0')) {
      *param_2 = (double)local_8;
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


