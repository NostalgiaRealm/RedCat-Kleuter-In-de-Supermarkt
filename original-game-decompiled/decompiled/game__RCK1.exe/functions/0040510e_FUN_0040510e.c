
/* ==== FUN_0040510e @ 0040510e ==== 
 * signature: undefined __stdcall FUN_0040510e(int * param_1)
 * body: 0040510e-00405143
 */

void FUN_0040510e(int *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = param_1[3];
  puVar2 = (uint *)FUN_004050ba(param_1);
  if (puVar2 != (uint *)0x0) {
    DAT_005280bc = 0;
    FUN_0040498e(*puVar2,iVar1,param_1);
    FUN_005050d2(puVar2);
  }
  return;
}


