
/* ==== FUN_004fc94e @ 004fc94e ==== 
 * signature: undefined4 __stdcall FUN_004fc94e(int * param_1, int * param_2, int * param_3)
 * body: 004fc94e-004fca16
 */

undefined4 FUN_004fc94e(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  
  if (((*DAT_00537454 != 0) && (*(char *)(*DAT_00537454 + 0x3f) != '\0')) ||
     (FUN_004fc6e6(param_3), *param_3 == 0)) {
    bVar1 = *(byte *)(param_1 + 2);
    if ((((bVar1 & 0x80) == 0) || ((bVar1 & 0xc0) == 0x80)) || ((bVar1 & 0xe0) == 0xc0)) {
      bVar1 = *(byte *)(param_2 + 2);
      if ((((bVar1 & 0x80) == 0) || ((bVar1 & 0xc0) == 0x80)) || ((bVar1 & 0xe0) == 0xc0)) {
        *param_3 = 0;
        if (((((*param_2 == *param_1) && ((short)param_1[1] == (short)param_2[1])) &&
             (*(short *)((int)param_1 + 6) == *(short *)((int)param_2 + 6))) &&
            (((char)param_1[2] == (char)param_2[2] &&
             (*(char *)((int)param_1 + 9) == *(char *)((int)param_2 + 9))))) &&
           (iVar2 = _memcmp((void *)((int)param_1 + 10),(void *)((int)param_2 + 10),6), iVar2 == 0))
        {
          return 1;
        }
      }
      else {
        *param_3 = 4;
      }
    }
    else {
      *param_3 = 4;
    }
  }
  return 0;
}


