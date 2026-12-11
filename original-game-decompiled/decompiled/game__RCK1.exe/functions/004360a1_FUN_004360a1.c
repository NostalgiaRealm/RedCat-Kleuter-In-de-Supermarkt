
/* ==== FUN_004360a1 @ 004360a1 ==== 
 * signature: uint __stdcall FUN_004360a1(short param_1, undefined * param_2)
 * body: 004360a1-00436142
 */

uint FUN_004360a1(short param_1,undefined *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int *extraout_EAX;
  undefined2 extraout_var;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined *local_8;
  
  DAT_0052f738 = 0;
  if ((DAT_0052c284 != 0) && (uVar3 = FUN_004f9145(param_1), (short)uVar3 != 0)) {
    return uVar3;
  }
  FUN_004dda4b(&local_8);
  FUN_004e1365(0x414c5254,param_1);
  FUN_004a8d06((int)extraout_EAX);
  local_18 = *(undefined4 *)*extraout_EAX;
  local_14 = ((undefined4 *)*extraout_EAX)[1];
  FUN_0043604e(&local_18,(short *)&local_10);
  puVar1 = (undefined4 *)*extraout_EAX;
  *puVar1 = local_10;
  puVar1[1] = local_c;
  FUN_004359ed();
  FUN_0040ec31();
  uVar2 = FUN_00409b77(param_1,param_2);
  FUN_0040ec39();
  FUN_004a8cf7((int)extraout_EAX);
  FUN_004e006e(local_8);
  return CONCAT22(extraout_var,uVar2);
}


