
/* ==== FUN_0046c5ec @ 0046c5ec ==== 
 * signature: int __stdcall FUN_0046c5ec(short param_1)
 * body: 0046c5ec-0046c62a
 */

int FUN_0046c5ec(short param_1)

{
  int iVar1;
  
  if (param_1 == 0x80) {
    iVar1 = 1;
  }
  else if (param_1 == 0x81) {
    iVar1 = 3;
  }
  else if (param_1 == 0x86) {
    iVar1 = 0x19;
  }
  else if (param_1 == 0x88) {
    iVar1 = 2;
  }
  else {
    iVar1 = (uint)(ushort)(param_1 >> 0xf) << 0x10;
  }
  return iVar1;
}


