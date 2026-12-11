
/* ==== FUN_0051ef1a @ 0051ef1a ==== 
 * signature: undefined2 __stdcall FUN_0051ef1a(int param_1, ushort param_2)
 * body: 0051ef1a-0051ef70
 */

undefined2 FUN_0051ef1a(int param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  iVar2 = (int)(short)(param_2 & *(short *)(param_1 + 0x97a) - 1U);
  *(undefined4 *)(iVar2 * 0xb2 + 0x97c + param_1) = 1;
  if (DAT_00536d98 == 0) {
    uVar3 = 1;
  }
  else {
    piVar1 = *(int **)(DAT_00536d98 + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_004e345a(piVar1);
    }
  }
  return uVar3;
}


