
/* ==== FUN_00436d24 @ 00436d24 ==== 
 * signature: uint __stdcall FUN_00436d24(int * param_1, int param_2)
 * body: 00436d24-00436d8c
 */

uint FUN_00436d24(int *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_8;
  
  uVar1 = FUN_004c0066(0);
  uVar2 = FUN_004e9a49(0,param_2,&local_8);
  FUN_004c0066(uVar1);
  if (0 < (int)uVar2) {
    puVar3 = FUN_00504d1c(param_1,uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0xffffff94;
    }
    else {
      uVar1 = FUN_004c0066(0);
      uVar2 = FUN_004e9a49(*param_1,param_2,&local_8);
      FUN_004c0066(uVar1);
    }
  }
  return uVar2;
}


