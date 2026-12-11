
/* ==== FUN_0049456a @ 0049456a ==== 
 * signature: undefined __stdcall FUN_0049456a(uint * param_1, int param_2)
 * body: 0049456a-004945b8
 */

void FUN_0049456a(uint *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    if (param_2 == 0x22d) {
      uVar2 = 1;
    }
    else if (param_2 == 0x22e) {
      uVar2 = 2;
    }
    else {
      if (param_2 != 0x22f) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined2 *)(iVar1 + 0x34) = uVar2;
    FUN_004925db(*param_1,8);
  }
  return;
}


