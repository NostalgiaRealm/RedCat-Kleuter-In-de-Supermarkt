
/* ==== FUN_100031f0 @ 100031f0 ==== 
 * signature: undefined __stdcall FUN_100031f0(int param_1, char * param_2)
 * body: 100031f0-100032a7
 */

void FUN_100031f0(int param_1,char *param_2)

{
  LPCSTR pCVar1;
  bool bVar2;
  DWORD DVar3;
  char *pcVar4;
  DWORD DVar5;
  DWORD local_108;
  char local_104 [260];
  
  DVar5 = 0;
  local_108 = 0;
  bVar2 = false;
  pCVar1 = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  DVar3 = FUN_10001f20(local_104,pCVar1,0x104);
  if (DVar3 == 0) {
    pcVar4 = FUN_10002a70(local_104);
    if (pcVar4 == (char *)0x0) {
      DVar3 = 0x80040002;
    }
    else {
      *pcVar4 = '\0';
      DVar3 = FUN_10001c00(local_104,param_2,0x104);
      if (((DVar3 == 0) && (DVar3 = FUN_10002990(pCVar1,local_104), DVar3 == 0)) &&
         (DVar3 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),local_104,0x104), DVar3 == 0
         )) goto LAB_10003287;
    }
  }
  bVar2 = true;
  DVar5 = DVar3;
LAB_10003287:
  if (bVar2) {
    local_108 = DVar5;
  }
  thunk_FUN_100035d0(local_108);
  return;
}


