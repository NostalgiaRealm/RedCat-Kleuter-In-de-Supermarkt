
/* ==== FUN_0046c54b @ 0046c54b ==== 
 * signature: uint __stdcall FUN_0046c54b(int * param_1, short param_2, undefined2 param_3)
 * body: 0046c54b-0046c59d
 */

uint FUN_0046c54b(int *param_1,short param_2,undefined2 param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = CONCAT22(param_2,param_3);
  uVar2 = FUN_004f0a46(local_8,param_1);
  sVar1 = (short)uVar2;
  if (0 < sVar1) {
    uVar2 = FUN_004f0a94(sVar1,param_1);
    local_8._2_2_ = (short)(uVar2 >> 0x10);
    if (param_2 < local_8._2_2_) {
      uVar2 = FUN_0046c4ea(param_1,sVar1);
      sVar1 = (short)uVar2;
    }
  }
  return CONCAT22((short)(uVar2 >> 0x10),sVar1);
}


