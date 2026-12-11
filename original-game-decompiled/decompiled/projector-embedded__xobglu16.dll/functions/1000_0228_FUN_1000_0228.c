
/* ==== FUN_1000_0228 @ 1000:0228 ==== 
 * signature: undefined __cdecl16far FUN_1000_0228(int param_1)
 * body: 1000:0228-1000:030a
 */

void __cdecl16far FUN_1000_0228(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  undefined4 uVar4;
  int local_10;
  int local_a;
  
  local_a = 0;
  local_10 = DAT_1028_0098;
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    lVar3 = GLOBALLOCK(unaff_CS,local_10);
    uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
    iVar1 = (int)lVar3;
    if (lVar3 == 0) break;
    if (*(int *)(iVar1 + 4) == param_1) {
      uVar2 = *(undefined2 *)(iVar1 + 6);
      GLOBALUNLOCK(0x1030,local_10);
      GLOBALFREE(0x1030,local_10);
      if (local_a == 0) {
        DAT_1028_0098 = uVar2;
        return;
      }
      uVar4 = GLOBALLOCK(0x1030,local_a);
      *(undefined2 *)((int)uVar4 + 6) = uVar2;
      GLOBALUNLOCK(0x1030,local_a);
      return;
    }
    iVar1 = *(int *)(iVar1 + 6);
    local_a = local_10;
    unaff_CS = 0x1030;
    GLOBALUNLOCK(0x1030,local_10);
    local_10 = iVar1;
  }
  return;
}


