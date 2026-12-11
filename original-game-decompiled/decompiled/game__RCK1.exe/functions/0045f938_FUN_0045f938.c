
/* ==== FUN_0045f938 @ 0045f938 ==== 
 * signature: undefined __stdcall FUN_0045f938(int param_1)
 * body: 0045f938-0045f9fb
 */

void FUN_0045f938(int param_1)

{
  size_t sVar1;
  uint *puVar2;
  uint *puVar3;
  CHAR local_110;
  uint auStack_10f [64];
  UINT local_c;
  int local_8;
  
  local_c = SetErrorMode(1);
  GetWindowsDirectoryA(&local_110,0x104);
  sVar1 = _strlen(&local_110);
  puVar3 = (uint *)((int)auStack_10f + (sVar1 - 2));
  if ((char)*puVar3 != '\\') {
    (&local_110)[sVar1] = '\\';
    puVar3 = (uint *)((int)auStack_10f + sVar1);
    *(undefined1 *)puVar3 = 0;
  }
  local_8 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c);
  if (local_8 < *(int *)(param_1 + 0x18)) {
    puVar2 = (uint *)(local_8 * 0x208 + 0x28 + param_1);
    do {
      FUN_0050f820(puVar3,puVar2);
      FUN_0050f830(puVar3,(uint *)&DAT_00529760);
      FUN_0050f830(puVar3,puVar2 + 0x40);
      FUN_00510750(&local_110);
      local_8 = local_8 + 1;
      puVar2 = puVar2 + 0x82;
    } while (local_8 < *(int *)(param_1 + 0x18));
  }
  SetErrorMode(local_c);
  return;
}


