
/* ==== FUN_10002ad0 @ 10002ad0 ==== 
 * signature: undefined __stdcall FUN_10002ad0(int param_1, char * param_2)
 * body: 10002ad0-10002b2e
 */

void FUN_10002ad0(int param_1,char *param_2)

{
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  pcVar1 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = 0;
  bVar2 = false;
  pcVar3 = FUN_10002a70(pcVar1);
  if (pcVar3 == (char *)0x0) {
    iVar5 = -0x7ffbfffe;
  }
  else {
    *pcVar3 = '\0';
    iVar5 = FUN_10001c00(pcVar1,param_2,0x104);
    if (iVar5 == 0) goto LAB_10002b17;
  }
  bVar2 = true;
  iVar4 = iVar5;
LAB_10002b17:
  iVar5 = 0;
  if (bVar2) {
    iVar5 = iVar4;
  }
  thunk_FUN_100035d0(iVar5);
  return;
}


