
/* ==== FUN_004e58b7 @ 004e58b7 ==== 
 * signature: undefined8 __stdcall FUN_004e58b7(undefined4 param_1)
 * body: 004e58b7-004e58f9
 */

undefined8 FUN_004e58b7(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  ushort local_14;
  short local_12;
  short local_10;
  short local_e;
  int local_c;
  
  uVar1 = FUN_00415289(param_1,&local_14);
  if ((char)uVar1 == '\0') {
    iVar2 = 0;
    local_c = 0;
  }
  else {
    local_c = (int)local_e - (int)local_12;
    iVar2 = (int)local_10 - (int)(short)local_14;
  }
  return CONCAT44(iVar2,local_c);
}


