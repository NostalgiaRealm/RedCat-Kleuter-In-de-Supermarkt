
/* ==== FUN_0040adfb @ 0040adfb ==== 
 * signature: int __stdcall FUN_0040adfb(short param_1)
 * body: 0040adfb-0040ae39
 */

int FUN_0040adfb(short param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0043cb09(param_1);
  if (((iVar1 == 0) || (*(short *)(DAT_0052e5d8 + 0x9e8) != 3)) &&
     (iVar1 = 0, *(short *)(DAT_0052f752 + 0x5f1a) == param_1)) {
    uVar2 = FUN_00439d6c();
    iVar1 = (int)(short)uVar2;
  }
  return iVar1;
}


