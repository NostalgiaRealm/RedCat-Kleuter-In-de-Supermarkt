
/* ==== FUN_1018_1e9e @ 1018:1e9e ==== 
 * signature: int __cdecl16far FUN_1018_1e9e(int param_1)
 * body: 1018:1e9e-1018:1ef8
 */

int __cdecl16far FUN_1018_1e9e(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_BP;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  iVar3 = unaff_BP + 1;
  uVar6 = 0x1028;
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    uVar5 = 0xffff;
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar4 = 0x20;
    iVar1 = LOCALALLOC(0x1030,param_1);
    unaff_CS = 0x1030;
    UNLOCKSEGMENT(0x1030,0xffff,uVar4,uVar5,iVar1,uVar6,iVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1028_08d6 == 0 && DAT_1028_08d4 == (code *)0x0) break;
    iVar2 = (*DAT_1028_08d4)(0x1030,param_1);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return 0;
}


