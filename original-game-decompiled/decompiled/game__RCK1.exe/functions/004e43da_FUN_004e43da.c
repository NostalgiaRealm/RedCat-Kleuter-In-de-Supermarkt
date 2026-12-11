
/* ==== FUN_004e43da @ 004e43da ==== 
 * signature: undefined __stdcall FUN_004e43da(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004e43da-004e44a9
 */

void FUN_004e43da(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    piVar3 = (int *)(param_1 + 0x90);
  }
  else {
    piVar3 = (int *)(param_1 + 0x1020);
  }
  *param_3 = 4;
  if ((char)piVar3[1] < '\x01') {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00417a00(piVar3);
  }
  param_3[1] = iVar2;
  param_3[2] = (uint)*(byte *)((int)piVar3 + 0xf);
  param_3[3] = piVar3[4];
  bVar1 = *(byte *)((int)piVar3 + 5);
  if ((bVar1 & 0x40) == 0) {
    param_3[4] = 0;
  }
  else {
    param_3[4] = ((bVar1 & 0x20) == 0) + 1;
  }
  param_3[5] = (int)(char)piVar3[1];
  param_3[6] = (int)(short)piVar3[2];
  param_3[7] = (int)*(short *)((int)piVar3 + 10);
  param_3[8] = (int)*(char *)((int)piVar3 + 0xd);
  param_3[9] = (int)(char)piVar3[3];
  param_3[10] = (int)*(char *)((int)piVar3 + 6);
  param_3[0xb] = (int)*(char *)((int)piVar3 + 7);
  *(byte *)(param_3 + 0xc) = bVar1 >> 7;
  *(byte *)((int)param_3 + 0x31) = (bVar1 & 0x10) >> 4;
  *(byte *)((int)param_3 + 0x32) = (bVar1 & 4) >> 2;
  *(byte *)((int)param_3 + 0x33) = (bVar1 & 8) >> 3;
  return;
}


