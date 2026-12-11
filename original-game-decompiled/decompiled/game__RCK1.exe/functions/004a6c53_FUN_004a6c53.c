
/* ==== FUN_004a6c53 @ 004a6c53 ==== 
 * signature: undefined __stdcall FUN_004a6c53(char * param_1, short * param_2)
 * body: 004a6c53-004a6cd7
 */

void FUN_004a6c53(char *param_1,short *param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 == -0x80) {
    *param_1 = -8;
    return;
  }
  if (cVar1 == -0x79) {
    *param_1 = -1;
    *param_2 = -2;
    return;
  }
  if (cVar1 == -0x7a) {
    *param_1 = -2;
    *param_2 = -2;
    return;
  }
  if (cVar1 < -0x78) {
    if (cVar1 < -0x47) goto LAB_004a6cc0;
  }
  else if (cVar1 < -0x47) {
    *param_1 = cVar1 + 'y';
    *param_2 = -2;
    return;
  }
  if (cVar1 < '\0') {
    *param_1 = -9;
    *param_2 = -(short)cVar1;
    return;
  }
LAB_004a6cc0:
  if (cVar1 < '\x01') {
    *param_1 = '\0';
  }
  else {
    *param_1 = -10;
    *param_2 = (short)cVar1;
  }
  return;
}


