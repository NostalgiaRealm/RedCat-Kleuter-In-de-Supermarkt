
/* ==== FUN_004e44aa @ 004e44aa ==== 
 * signature: undefined __stdcall FUN_004e44aa(int param_1, undefined4 param_2, int * param_3)
 * body: 004e44aa-004e456e
 */

void FUN_004e44aa(int param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 *_Dst;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    _Dst = (undefined4 *)(param_1 + 0x90);
  }
  else {
    _Dst = (undefined4 *)(param_1 + 0x1020);
  }
  bVar1 = 0;
  if ((*param_3 != 4) && (*param_3 != 0)) {
    return;
  }
  _memset(_Dst,0,0x18);
  *(char *)((int)_Dst + 0xf) = (char)param_3[2];
  FUN_00417a29(_Dst,param_3[1]);
  _Dst[4] = param_3[3];
  if (param_3[4] == 1) {
    bVar1 = 0x20;
  }
  else if (param_3[4] != 2) goto LAB_004e4516;
  bVar1 = bVar1 | 0x40;
LAB_004e4516:
  *(char *)(_Dst + 1) = (char)param_3[5];
  *(short *)(_Dst + 2) = (short)param_3[6];
  *(short *)((int)_Dst + 10) = (short)param_3[7];
  *(char *)((int)_Dst + 0xd) = (char)param_3[8];
  *(char *)(_Dst + 3) = (char)param_3[9];
  *(char *)((int)_Dst + 6) = (char)param_3[10];
  *(char *)((int)_Dst + 7) = (char)param_3[0xb];
  if ((char)param_3[0xc] != '\0') {
    bVar1 = bVar1 | 0x80;
  }
  if (*(char *)((int)param_3 + 0x31) != '\0') {
    bVar1 = bVar1 | 0x10;
  }
  if (*(char *)((int)param_3 + 0x32) != '\0') {
    bVar1 = bVar1 | 4;
  }
  if (*(char *)((int)param_3 + 0x33) != '\0') {
    bVar1 = bVar1 | 8;
  }
  *(byte *)((int)_Dst + 5) = bVar1;
  return;
}


