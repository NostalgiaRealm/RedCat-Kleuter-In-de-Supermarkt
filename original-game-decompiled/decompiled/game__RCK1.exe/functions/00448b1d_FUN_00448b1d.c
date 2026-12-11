
/* ==== FUN_00448b1d @ 00448b1d ==== 
 * signature: undefined4 __stdcall FUN_00448b1d(int param_1, int param_2, undefined4 * param_3)
 * body: 00448b1d-00448b9c
 */

undefined4 FUN_00448b1d(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00448883(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + param_2 * 0x18;
      iVar1 = iVar2 + 0x90;
    }
    else {
      iVar2 = param_1 + param_2 * 0x18;
      iVar1 = iVar2 + 0x1020;
    }
    *(uint *)(iVar1 + 0x10) = CONCAT22((short)param_3[1],(short)*param_3);
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = iVar2 + 0x90;
    }
    else {
      iVar2 = iVar2 + 0x1020;
    }
    FUN_00435a4e((byte *)(iVar2 + 1),7,'\x01');
  }
  return local_8;
}


