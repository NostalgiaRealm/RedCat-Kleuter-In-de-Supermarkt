
/* ==== thunk_FUN_100031f0 @ 10001109 ==== 
 * signature: undefined __stdcall thunk_FUN_100031f0(int param_1, char * param_2)
 * body: 10001109-1000110d
 * thunk to: FUN_100031f0
 */

void thunk_FUN_100031f0(int param_1,char *param_2)

{
  LPCSTR pCVar1;
  bool bVar2;
  DWORD DVar3;
  char *pcVar4;
  DWORD DVar5;
  DWORD DStack_108;
  char acStack_104 [260];
  
  DVar5 = 0;
  DStack_108 = 0;
  bVar2 = false;
  pCVar1 = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  DVar3 = FUN_10001f20(acStack_104,pCVar1,0x104);
  if (DVar3 == 0) {
    pcVar4 = FUN_10002a70(acStack_104);
    if (pcVar4 == (char *)0x0) {
      DVar3 = 0x80040002;
    }
    else {
      *pcVar4 = '\0';
      DVar3 = FUN_10001c00(acStack_104,param_2,0x104);
      if (((DVar3 == 0) && (DVar3 = FUN_10002990(pCVar1,acStack_104), DVar3 == 0)) &&
         (DVar3 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),acStack_104,0x104),
         DVar3 == 0)) goto LAB_10003287;
    }
  }
  bVar2 = true;
  DVar5 = DVar3;
LAB_10003287:
  if (bVar2) {
    DStack_108 = DVar5;
  }
  thunk_FUN_100035d0(DStack_108);
  return;
}


