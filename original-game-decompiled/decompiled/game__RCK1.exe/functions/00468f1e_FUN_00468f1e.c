
/* ==== FUN_00468f1e @ 00468f1e ==== 
 * signature: int * __stdcall FUN_00468f1e(int param_1)
 * body: 00468f1e-00468f7a
 */

int * FUN_00468f1e(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_retaddr;
  
  puVar1 = (undefined4 *)(param_1 + 0x28);
  piVar2 = (int *)(**(code **)(param_1 + 0x20))(*puVar1,1,0x3c);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(param_1 + 0x20))(*puVar1,1,unaff_retaddr);
    piVar2[9] = iVar3;
    if (iVar3 == 0) {
      (**(code **)(param_1 + 0x24))(*puVar1,piVar2);
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[10] = iVar3 + unaff_retaddr;
      piVar2[0xd] = unaff_EBP;
      *piVar2 = 0;
      FUN_00468ea3(piVar2,param_1,piVar2 + 0xe);
    }
  }
  return piVar2;
}


