
/* ==== FUN_004f599a @ 004f599a ==== 
 * signature: undefined __stdcall FUN_004f599a(byte * param_1)
 * body: 004f599a-004f59c2
 */

void FUN_004f599a(byte *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)param_1;
  *param_1 = 0;
  param_1[1] = 0;
  if ((0 < sVar1) && (sVar1 < 0x68)) {
    FUN_00505281(param_1,0x103,sVar1);
  }
  return;
}


