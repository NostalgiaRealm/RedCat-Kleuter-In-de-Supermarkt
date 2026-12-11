
/* ==== FUN_004ca206 @ 004ca206 ==== 
 * signature: int __stdcall FUN_004ca206(short param_1)
 * body: 004ca206-004ca231
 */

int FUN_004ca206(short param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 2;
  }
  else if (param_1 == 4) {
    iVar1 = 0x10;
  }
  else if (param_1 == 8) {
    iVar1 = 0x100;
  }
  else {
    iVar1 = (uint)(ushort)(param_1 >> 0xf) << 0x10;
  }
  return iVar1;
}


