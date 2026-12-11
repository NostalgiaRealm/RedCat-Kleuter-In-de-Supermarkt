
/* ==== FUN_004826d7 @ 004826d7 ==== 
 * signature: uint __stdcall FUN_004826d7(uint * param_1, undefined2 * param_2)
 * body: 004826d7-0048274b
 */

uint FUN_004826d7(uint *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  size_t sVar3;
  undefined2 extraout_var;
  byte local_10c;
  char local_10b [263];
  
  uVar2 = *param_1;
  if (uVar2 == 8) {
    uVar2 = param_1[1];
    *param_2 = (short)uVar2;
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  else if (uVar2 == 1) {
    FUN_004830b6((undefined4 *)param_1[1],&local_10c);
    if (local_10c == 0xff) {
      sVar3 = _strlen(local_10b);
    }
    else {
      sVar3 = (size_t)local_10c;
    }
    uVar1 = FUN_00484151(local_10b,sVar3);
    *param_2 = uVar1;
    uVar2 = CONCAT31((int3)(CONCAT22(extraout_var,uVar1) >> 8),1);
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


