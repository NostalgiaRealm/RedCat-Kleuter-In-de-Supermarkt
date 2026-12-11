
/* ==== FUN_004fca17 @ 004fca17 ==== 
 * signature: bool __stdcall FUN_004fca17(void * param_1, int * param_2)
 * body: 004fca17-004fca88
 */

bool FUN_004fca17(void *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if (((*DAT_00537454 == 0) || (*(char *)(*DAT_00537454 + 0x3f) == '\0')) &&
     (FUN_004fc6e6(param_2), *param_2 != 0)) {
    bVar3 = false;
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 8);
    if ((((bVar1 & 0x80) == 0) || ((bVar1 & 0xc0) == 0x80)) || ((bVar1 & 0xe0) == 0xc0)) {
      *param_2 = 0;
      iVar2 = _memcmp(param_1,(void *)*DAT_00537454,0x10);
      bVar3 = iVar2 == 0;
    }
    else {
      bVar3 = false;
      *param_2 = 4;
    }
  }
  return bVar3;
}


