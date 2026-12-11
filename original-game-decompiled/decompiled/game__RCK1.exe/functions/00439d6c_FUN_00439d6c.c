
/* ==== FUN_00439d6c @ 00439d6c ==== 
 * signature: uint __stdcall FUN_00439d6c(void)
 * body: 00439d6c-00439d8d
 */

uint FUN_00439d6c(void)

{
  uint uVar1;
  
  if (*(short *)(DAT_0052f752 + 0x5f1e) == 0) {
    uVar1 = DAT_0052f752 & 0xffff0000;
  }
  else {
    uVar1 = (uint)(1000 / (longlong)(int)*(short *)(DAT_0052f752 + 0x5f1e));
  }
  return uVar1;
}


