
/* ==== f15 @ 1000ecdb ==== 
 * signature: undefined4 __stdcall f15(int param_1)
 * body: 1000ecdb-1000ee5f
 */

undefined4 f15(int param_1)

{
  HANDLE hObject;
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  void *this;
  void *this_00;
  void *this_01;
  byte local_268 [512];
  byte local_68 [64];
  char local_28 [32];
  HANDLE local_8;
  
                    /* 0xecdb  23  f15 */
  pcVar1 = FUN_10011eb0((char *)local_268,*(char **)(param_1 + 0x20));
  uVar2 = FUN_1001810a(this,local_268);
  if ((*(char *)(param_1 + 0x18) != '\x01') || ((uVar2 & 1) != 0)) {
    pcVar1 = FUN_10011eb0((char *)local_268,pcVar1);
    local_8 = (HANDLE)FUN_1001383c((LPCSTR)local_268,~uVar2 & 1,0);
    if (local_8 == (HANDLE)0xffffffff) {
      uVar3 = FUN_10012621((LPCSTR)local_268,0);
      return uVar3;
    }
    pcVar1 = FUN_10011eb0(local_28,pcVar1);
    FUN_10011ab8(local_28,(LPSTR)local_268);
    pcVar1 = FUN_10011eb0((char *)local_68,pcVar1);
    iVar4 = FUN_1001807f(this_00,local_68);
    FUN_10011eb0((char *)local_68,pcVar1);
    DVar5 = FUN_1001810a(this_01,local_68);
    hObject = local_8;
    FUN_10013901(local_8,iVar4,0);
    if ((uVar2 & 1) == 0) {
      if ((0 < (int)DVar5) && ((int)DVar5 < 0x200)) {
        local_268[DVar5] = 0;
      }
      DVar5 = lstrlenA((LPCSTR)local_268);
      if ((uVar2 & 2) != 0) {
        DVar5 = DVar5 + 1;
      }
      if (local_268[0] != 0) {
        FileWrite(hObject,local_268,DVar5);
      }
    }
    else {
      DVar6 = FUN_100138b7(hObject,local_268,DVar5);
      local_268[DVar5] = 0;
      if (((int)DVar6 < (int)DVar5) && (-1 < (int)DVar6)) {
        local_268[DVar6] = 0;
      }
      if (local_268[0] != 0) {
        FUN_1001616e((LPSTR)local_268,(uint *)&DAT_10021268);
      }
      FUN_10011b3b(local_28,(LPCSTR)local_268);
    }
    CloseHandle(hObject);
  }
  return 0;
}


