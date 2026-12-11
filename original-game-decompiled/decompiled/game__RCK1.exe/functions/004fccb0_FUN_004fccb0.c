
/* ==== FUN_004fccb0 @ 004fccb0 ==== 
 * signature: undefined __stdcall FUN_004fccb0(undefined4 * param_1)
 * body: 004fccb0-004fcdc3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fccb0(undefined4 *param_1)

{
  ulonglong uVar1;
  float10 fVar2;
  longlong lVar3;
  uint local_24;
  short local_20 [8];
  uint local_10;
  undefined8 local_c;
  
  if (DAT_0052c320 == '\0') {
    local_20[0] = 0x7b2;
    local_20[1] = 1;
    local_20[2] = 1;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    FUN_004e9f68(local_20,(int *)&local_10);
    FUN_004b8f82((int *)&local_24);
    do {
      FUN_004b8f82((int *)((int)&local_c + 4));
      if (local_c._4_4_ != local_24) break;
    } while (local_c._4_4_ != 0xffffffff);
    if (local_c._4_4_ < local_10) {
      local_c = (double)CONCAT44(local_10,(undefined4)local_c);
    }
    fVar2 = FUN_004fcdc4();
    uVar1 = (ulonglong)local_c >> 0x20;
    local_c = (double)(ulonglong)local_10;
    _DAT_0052c330 = 0x21381400;
    _DAT_0052c334 = 0x437b21dd;
    DAT_0052c320 = '\x01';
    _DAT_0052c328 =
         (double)(((float10)uVar1 * (float10)1000000.0 - fVar2) -
                 (float10)(longlong)local_c * (float10)1000000.0);
  }
  fVar2 = FUN_004fcdc4();
  fVar2 = (fVar2 + (float10)_DAT_0052c328) * (float10)10.0 +
          (float10)(double)CONCAT44(_DAT_0052c334,_DAT_0052c330);
  local_c = (double)fVar2;
  _floor((double)(fVar2 * (float10)2.3283064365386963e-10));
  lVar3 = __ftol();
  *param_1 = (int)lVar3;
  lVar3 = __ftol();
  param_1[1] = (int)lVar3;
  return;
}


