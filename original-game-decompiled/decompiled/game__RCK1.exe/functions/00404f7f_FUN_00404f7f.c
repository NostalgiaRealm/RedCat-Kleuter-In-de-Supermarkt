
/* ==== FUN_00404f7f @ 00404f7f ==== 
 * signature: undefined __stdcall FUN_00404f7f(int * param_1)
 * body: 00404f7f-00404fc1
 */

void FUN_00404f7f(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  if ((*(byte *)(iVar1 + 0x20) & 0x10) != 0) {
    cVar2 = FUN_0040419a((int)local_24,iVar1,param_1);
    if (cVar2 != '\0') {
      FUN_00404f1e(DAT_0052f74e,(int)param_1,*(undefined4 *)(iVar1 + 0x26));
      FUN_004040f0((int)local_24);
    }
  }
  return;
}


