
/* ==== FUN_00468e38 @ 00468e38 ==== 
 * signature: undefined __stdcall FUN_00468e38(HGLOBAL param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 00468e38-00468e6d
 */

void FUN_00468e38(HGLOBAL param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  LPVOID pvVar2;
  int *piVar3;
  
  pvVar2 = GlobalLock(param_1);
  uVar1 = FUN_004ca85f((int)pvVar2);
  *param_3 = uVar1;
  piVar3 = FUN_004ca873((int)pvVar2,(int *)0x0);
  *param_2 = piVar3;
  GlobalUnlock(param_1);
  return;
}


