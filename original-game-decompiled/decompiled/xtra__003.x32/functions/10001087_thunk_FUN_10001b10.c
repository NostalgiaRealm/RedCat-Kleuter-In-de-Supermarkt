
/* ==== thunk_FUN_10001b10 @ 10001087 ==== 
 * signature: undefined __stdcall thunk_FUN_10001b10(int param_1, int * param_2, char * param_3)
 * body: 10001087-1000108b
 * thunk to: FUN_10001b10
 */

void thunk_FUN_10001b10(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  DWORD DVar4;
  DWORD DVar5;
  undefined4 uStack_4;
  
  DVar5 = 0;
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = 0;
  bVar2 = false;
  pcVar3 = _strchr(param_3,0x5c);
  if ((pcVar3 == (char *)0x0) && (pcVar3 = _strchr(param_3,0x3a), pcVar3 == (char *)0x0)) {
    if (param_2 == (int *)0x0) {
      DVar4 = GetCurrentDirectoryA(0x104,*(LPSTR *)(iVar1 + 0x18));
      if (DVar4 != 0) goto LAB_10001b6b;
      DVar4 = GetLastError();
    }
    else {
      DVar4 = (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(iVar1 + 0x18),0x104);
      if (DVar4 == 0) {
LAB_10001b6b:
        DVar4 = FUN_10001c00(*(char **)(iVar1 + 0x18),param_3,0x104);
        if (DVar4 == 0) goto LAB_10001bab;
      }
    }
  }
  else {
    DVar4 = 0x80040001;
  }
  bVar2 = true;
  DVar5 = DVar4;
LAB_10001bab:
  if (bVar2) {
    uStack_4 = DVar5;
  }
  thunk_FUN_100035d0(uStack_4);
  return;
}


