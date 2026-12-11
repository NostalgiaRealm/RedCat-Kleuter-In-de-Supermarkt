
/* ==== FUN_005051b6 @ 005051b6 ==== 
 * signature: undefined __stdcall FUN_005051b6(short param_1, byte * param_2)
 * body: 005051b6-00505205
 */

void FUN_005051b6(short param_1,byte *param_2)

{
  char cVar1;
  uint local_8;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else if (param_1 == 1) {
    cVar1 = '\x02';
  }
  else if (param_1 == 2) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = (char)(local_8 >> 0x18);
  }
  FUN_004b8f82((int *)&local_8);
  FUN_0046b4bd(local_8,cVar1,param_2);
  param_2[*param_2 + 1] = 0;
  return;
}


