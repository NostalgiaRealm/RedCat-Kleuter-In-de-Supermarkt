
/* ==== FUN_0045b505 @ 0045b505 ==== 
 * signature: undefined __stdcall FUN_0045b505(undefined4 param_1, undefined4 * param_2, int * param_3)
 * body: 0045b505-0045b5de
 */

void FUN_0045b505(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  undefined4 local_8;
  
  if ((uint *)*param_3 != (uint *)0x0) {
    FUN_0050472d((uint *)*param_3);
  }
  puVar2 = FUN_0045e46b(param_2,0x56575343,*(int *)(DAT_0052e5d8 + 8));
  *param_3 = (int)puVar2;
  DAT_0052f748 = FUN_00426f30((int)param_2);
  if (((DAT_0052f748 == 0) && ((uint *)*param_3 != (uint *)0x0)) &&
     (iVar3 = FUN_0050506e((uint *)*param_3), iVar3 == 0)) {
    FUN_0050473d(param_3);
    DAT_0052f748 = 0;
  }
  else if (DAT_0052f748 == 0) {
    local_8 = (uint *)0x0;
    sVar1 = FUN_004a772b((uint *)*param_3,1,&local_8,0);
    if (sVar1 == 0) {
      FUN_0050472d((uint *)*param_3);
      puVar2 = local_8;
      if (local_8 == (uint *)0x0) {
        puVar2 = FUN_004e81c3();
      }
      *param_3 = (int)puVar2;
      DAT_0052f748 = FUN_004a73e6(param_3,(undefined2 *)((int)&local_8 + 2));
    }
    else {
      FUN_0050473d(param_3);
      DAT_0052f748 = sVar1;
    }
  }
  if (*param_3 == 0) {
    puVar2 = FUN_004e81c3();
    *param_3 = (int)puVar2;
  }
  return;
}


