
/* ==== FUN_0044d3f9 @ 0044d3f9 ==== 
 * signature: int __stdcall FUN_0044d3f9(undefined4 param_1, int * param_2)
 * body: 0044d3f9-0044d46f
 */

int FUN_0044d3f9(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar4 = &DAT_005248c0;
  piVar3 = (int *)&DAT_00524fd0;
  piVar5 = param_2;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    FUN_00445acb(&local_10);
    local_c = param_1;
    iVar2 = (*(code *)**(undefined4 **)*param_2)((undefined4 *)*param_2,&DAT_00524fe0,&local_8);
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 0x10))(local_8,&local_10);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar2;
}


