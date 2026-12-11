
/* ==== FUN_00493f6e @ 00493f6e ==== 
 * signature: undefined __stdcall FUN_00493f6e(undefined4 * param_1, byte param_2, char param_3)
 * body: 00493f6e-00493f9b
 */

void FUN_00493f6e(undefined4 *param_1,byte param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    FUN_004bef80((uint *)(iVar1 + 0x20),param_2,param_3);
    FUN_004029fc(*param_1,'\x01');
  }
  return;
}


