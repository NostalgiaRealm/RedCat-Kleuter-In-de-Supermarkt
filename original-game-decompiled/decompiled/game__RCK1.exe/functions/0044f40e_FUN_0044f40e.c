
/* ==== FUN_0044f40e @ 0044f40e ==== 
 * signature: int __stdcall FUN_0044f40e(undefined4 param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 0044f40e-0044f482
 */

int FUN_0044f40e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar4 = &DAT_00524750;
  piVar3 = (int *)&DAT_00524f50;
  piVar5 = param_4;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    iVar2 = (*(code *)**(undefined4 **)*param_4)((undefined4 *)*param_4,&DAT_00524f60,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_1,param_2,param_3);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


