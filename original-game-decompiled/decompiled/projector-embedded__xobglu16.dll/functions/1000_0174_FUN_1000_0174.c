
/* ==== FUN_1000_0174 @ 1000:0174 ==== 
 * signature: int __cdecl16far FUN_1000_0174(int param_1, int param_2)
 * body: 1000:0174-1000:0227
 */

int __cdecl16far FUN_1000_0174(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int *piVar4;
  int local_10;
  
  local_10 = DAT_1028_0098;
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    piVar4 = (int *)GLOBALLOCK(unaff_CS,local_10);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar2 = (int *)piVar4;
    if (piVar4 == (int *)0x0) break;
    if ((*piVar4 == param_1) && (piVar2[1] == param_2)) {
      iVar1 = piVar2[2];
      GLOBALUNLOCK(0x1030,local_10);
      return iVar1;
    }
    iVar1 = piVar2[3];
    unaff_CS = 0x1030;
    GLOBALUNLOCK(0x1030,local_10);
    local_10 = iVar1;
  }
  return 0;
}


