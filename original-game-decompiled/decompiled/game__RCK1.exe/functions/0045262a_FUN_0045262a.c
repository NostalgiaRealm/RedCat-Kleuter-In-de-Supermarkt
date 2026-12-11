
/* ==== FUN_0045262a @ 0045262a ==== 
 * signature: undefined __stdcall FUN_0045262a(int param_1, undefined4 param_2, int * param_3)
 * body: 0045262a-00452670
 */

void FUN_0045262a(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  
  puVar4 = &DAT_00524bd0;
  piVar3 = (int *)&DAT_00524f00;
  piVar5 = param_3;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,piVar5);
  if ((iVar2 == 0) && (param_1 != 0)) {
    iVar2 = (**(code **)(*(int *)*param_3 + 0x20))((int *)*param_3,param_1);
    if ((unaff_retaddr != 0) && (iVar2 == 0)) {
      (**(code **)(*(int *)*param_3 + 0x10))((int *)*param_3);
    }
  }
  return;
}


