
/* ==== FUN_00502cc5 @ 00502cc5 ==== 
 * signature: bool __stdcall FUN_00502cc5(byte * param_1, byte * param_2)
 * body: 00502cc5-00502d10
 */

bool FUN_00502cc5(byte *param_1,byte *param_2)

{
  byte bVar1;
  size_t sVar2;
  
  if (param_2 == (byte *)0x0) {
    bVar1 = *param_1;
    if (bVar1 == 0xff) {
      sVar2 = _strlen((char *)(param_1 + 1));
      goto LAB_00502d05;
    }
  }
  else {
    FUN_004b9d2b(param_2,param_1,0x104);
    bVar1 = *param_1;
    if (bVar1 == 0xff) {
      sVar2 = _strlen((char *)(param_1 + 1));
      goto LAB_00502d05;
    }
  }
  sVar2 = (size_t)bVar1;
LAB_00502d05:
  return (int)sVar2 < 0x104;
}


