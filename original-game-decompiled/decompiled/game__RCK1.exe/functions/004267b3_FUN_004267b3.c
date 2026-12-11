
/* ==== FUN_004267b3 @ 004267b3 ==== 
 * signature: undefined __stdcall FUN_004267b3(int param_1, int param_2, ushort param_3)
 * body: 004267b3-00426802
 */

void FUN_004267b3(int param_1,int param_2,ushort param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == -1) {
    uVar1 = 0xcb;
  }
  else if (param_2 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    iVar2 = FUN_0042645d(param_1,param_2);
    uVar1 = 0;
    if ((*(ushort *)(iVar2 + 0xc) & param_3) != 0) {
      uVar1 = 0xcd;
    }
  }
  else {
    uVar1 = 0xcc;
  }
  *(undefined2 *)(param_1 + 0x80) = uVar1;
  return;
}


