
/* ==== FUN_00505206 @ 00505206 ==== 
 * signature: undefined __stdcall FUN_00505206(short param_1, byte * param_2)
 * body: 00505206-00505255
 */

void FUN_00505206(short param_1,byte *param_2)

{
  char cVar1;
  uint local_8;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else if (param_1 == 1) {
    cVar1 = '\0';
  }
  else if (param_1 == 2) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = (char)(local_8 >> 0x18);
  }
  FUN_004b8f82((int *)&local_8);
  FUN_0046b717(local_8,cVar1,(char *)param_2);
  param_2[*param_2 + 1] = 0;
  return;
}


