
/* ==== FUN_004050e1 @ 004050e1 ==== 
 * signature: undefined __stdcall FUN_004050e1(int * param_1)
 * body: 004050e1-0040510d
 */

void FUN_004050e1(int *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = param_1[3];
  puVar2 = (uint *)FUN_004050ba(param_1);
  if (puVar2 != (uint *)0x0) {
    FUN_0040467c((int)param_1,*puVar2,iVar1);
    FUN_005050d2(puVar2);
  }
  return;
}


