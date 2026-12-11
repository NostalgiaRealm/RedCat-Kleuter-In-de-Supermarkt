
/* ==== FUN_00424d3c @ 00424d3c ==== 
 * signature: uint __stdcall FUN_00424d3c(int param_1)
 * body: 00424d3c-00424d70
 */

uint FUN_00424d3c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_4;
  
  uVar1 = FUN_00424cd5(param_1);
  uVar2 = FUN_004e09e9(*(int *)(param_1 + 0xe),&local_4);
  if (((short)uVar2 == 0) && (local_4 < uVar1)) {
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),0x1f6);
  }
  return uVar2;
}


