
/* ==== FUN_00403e7a @ 00403e7a ==== 
 * signature: undefined4 __stdcall FUN_00403e7a(int * param_1)
 * body: 00403e7a-00403ea7
 */

uint FUN_00403e7a(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = FUN_00417896(*(undefined4 *)(*param_1 + 2));
  if (((DAT_0052f72a == '\0') || (*(char *)(*param_1 + 0xd) == '\0')) ||
     (pbVar1 = (byte *)(uVar2 + 0x20), uVar2 = CONCAT31((int3)(uVar2 >> 8),1), (*pbVar1 & 8) == 0))
  {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


