
/* ==== FUN_00468e6e @ 00468e6e ==== 
 * signature: undefined __stdcall FUN_00468e6e(HGLOBAL param_1, undefined4 * param_2, short param_3, int * param_4, char param_5)
 * body: 00468e6e-00468ea2
 */

void FUN_00468e6e(HGLOBAL param_1,undefined4 *param_2,short param_3,int *param_4,char param_5)

{
  LPVOID pvVar1;
  uint *puVar2;
  
  pvVar1 = GlobalLock(param_1);
  puVar2 = FUN_004ca82f(pvVar1);
  GlobalUnlock(param_1);
  FUN_0046851f(puVar2,param_2,param_3,param_4,param_5);
  return;
}


