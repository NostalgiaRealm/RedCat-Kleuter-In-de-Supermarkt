
/* ==== FUN_00404c7a @ 00404c7a ==== 
 * signature: undefined __stdcall FUN_00404c7a(int * param_1)
 * body: 00404c7a-00404cbe
 */

void FUN_00404c7a(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  cVar2 = FUN_0040419a((int)local_24,iVar1,param_1);
  if (cVar2 != '\0') {
    DAT_005280bc = 0;
    FUN_0040498e(DAT_0052f752,iVar1,param_1);
    FUN_004040f0((int)local_24);
  }
  return;
}


