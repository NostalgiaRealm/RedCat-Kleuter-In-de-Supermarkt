
/* ==== FUN_0045f7e5 @ 0045f7e5 ==== 
 * signature: bool __stdcall FUN_0045f7e5(HFILE param_1, int param_2)
 * body: 0045f7e5-0045f937
 */

bool FUN_0045f7e5(HFILE param_1,int param_2)

{
  size_t sVar1;
  LONG LVar2;
  uint *puVar3;
  int iVar4;
  LONG *pLVar5;
  CHAR local_118;
  uint auStack_117 [64];
  UINT local_14;
  HFILE local_10;
  uint *local_c;
  int local_8;
  
  iVar4 = 0;
  local_14 = SetErrorMode(1);
  GetWindowsDirectoryA(&local_118,0x104);
  sVar1 = _strlen(&local_118);
  puVar3 = (uint *)((int)auStack_117 + (sVar1 - 2));
  if ((char)*puVar3 != '\\') {
    (&local_118)[sVar1] = '\\';
    puVar3 = (uint *)((int)auStack_117 + sVar1);
    *(undefined1 *)puVar3 = 0;
  }
  local_8 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x1c);
  pLVar5 = &DAT_005348a8 + local_8 * 0x82;
  local_c = (uint *)(local_8 * 0x208 + 0x28 + param_2);
  do {
    if (*(int *)(param_2 + 0x18) <= local_8) break;
    FUN_0050f820(puVar3,local_c);
    FUN_0050f830(puVar3,(uint *)&DAT_00529760);
    FUN_0050f830(puVar3,local_c + 0x40);
    iVar4 = __access(&local_118,0);
    local_10 = _lcreat(&local_118,0);
    if (local_10 != -1) {
      LVar2 = _llseek(param_1,*pLVar5,0);
      if (LVar2 != -1) {
        iVar4 = FUN_0045f588(param_1,local_10,pLVar5[1]);
      }
      _lclose(local_10);
      if (iVar4 != 0) {
        FUN_00510750(&local_118);
      }
    }
    pLVar5 = pLVar5 + 0x82;
    local_8 = local_8 + 1;
    local_c = local_c + 0x82;
  } while (iVar4 == 0);
  if (iVar4 != 0) {
    FUN_0045f641(0xd,&local_118);
  }
  SetErrorMode(local_14);
  return iVar4 == 0;
}


