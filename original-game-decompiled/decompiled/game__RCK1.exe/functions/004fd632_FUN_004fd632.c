
/* ==== FUN_004fd632 @ 004fd632 ==== 
 * signature: undefined4 __stdcall FUN_004fd632(uint * param_1, undefined1 * param_2, size_t param_3)
 * body: 004fd632-004fd6ba
 */

undefined4 FUN_004fd632(uint *param_1,undefined1 *param_2,size_t param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint3 uVar5;
  void *pvVar4;
  undefined1 *_Dst;
  
  iVar2 = *(int *)(*param_1 + 8);
  uVar3 = FUN_004fd590(param_1,param_3 + iVar2);
  uVar5 = (uint3)((uint)uVar3 >> 8);
  if ((char)uVar3 == '\0') {
    return (uint)uVar5 << 8;
  }
  _Dst = (undefined1 *)(*param_1 + iVar2);
  if (param_3 == 1) {
    pvVar4 = (void *)CONCAT31(uVar5,*param_2);
    *_Dst = *param_2;
  }
  else if (param_3 == 2) {
    pvVar4 = (void *)CONCAT31(uVar5,*param_2);
    *_Dst = *param_2;
    _Dst[1] = param_2[1];
  }
  else {
    if (param_3 != 3) {
      if (param_3 != 4) {
        pvVar4 = FID_conflict__memcpy(_Dst,param_2,param_3);
        goto LAB_004fd6b2;
      }
      uVar1 = *param_2;
      uVar3 = CONCAT31(uVar5,uVar1);
      param_2 = param_2 + 1;
      *_Dst = uVar1;
      _Dst = _Dst + 1;
    }
    *_Dst = *param_2;
    pvVar4 = (void *)CONCAT31((int3)((uint)uVar3 >> 8),param_2[1]);
    _Dst[1] = param_2[1];
    _Dst[2] = param_2[2];
  }
LAB_004fd6b2:
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}


