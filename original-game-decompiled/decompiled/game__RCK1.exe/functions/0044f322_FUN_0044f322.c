
/* ==== FUN_0044f322 @ 0044f322 ==== 
 * signature: undefined __stdcall FUN_0044f322(short param_1, int * param_2, uint * param_3)
 * body: 0044f322-0044f40d
 */

void FUN_0044f322(short param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  void *_Buf2;
  uint *puVar3;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = (uint)(uint3)local_8;
  if ((DAT_0052903c != (int *)0x0) &&
     ((1 << ((char)param_1 - 1U & 0x1f) & (uint)(*(int *)(*DAT_0052903c + 0x50) == 0)) == 0)) {
    _memset(&local_10,0,8);
    if (param_1 == 2) {
      local_10 = *param_3;
      local_c = (int)*(short *)(DAT_0052e5d8 + 0x9fc);
      local_8 = CONCAT13(1,(uint3)local_8);
      puVar3 = *(uint **)(*DAT_0052903c + 0x38);
    }
    else {
      if (param_1 != 3) {
        FUN_0044f072(param_1,param_2,param_3);
        return;
      }
      puVar3 = *(uint **)(*DAT_0052903c + 0x3c);
    }
    iVar1 = *(int *)(*puVar3 + 8);
    if (local_8._3_1_ == '\0') {
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      local_8 = 0;
      _Buf2 = (void *)(*puVar3 + 0x14);
      if (0 < iVar1) {
        do {
          iVar2 = _memcmp(&local_10,_Buf2,8);
          if (iVar2 == 0) {
            return;
          }
          _Buf2 = (void *)((int)_Buf2 + 8);
          local_8 = local_8 + 1;
        } while ((int)local_8 < iVar1);
      }
    }
    FUN_004fd404(puVar3,&local_10);
  }
  return;
}


