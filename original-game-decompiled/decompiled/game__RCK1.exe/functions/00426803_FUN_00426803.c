
/* ==== FUN_00426803 @ 00426803 ==== 
 * signature: undefined2 __stdcall FUN_00426803(int param_1, uint * param_2)
 * body: 00426803-00426852
 */

undefined2 FUN_00426803(int param_1,uint *param_2)

{
  undefined2 uVar1;
  size_t _Size;
  int *_Dst;
  
  _Dst = (int *)(param_1 + 0x20);
  _memset(_Dst,0,0x14);
  _Size = FUN_0050506e(param_2);
  if (0x18 < (int)_Size) {
    _Size = 0x18;
  }
  FID_conflict__memcpy(_Dst,(void *)*param_2,_Size);
  uVar1 = 0;
  if (*_Dst < 1) {
    uVar1 = 0xcf;
  }
  return uVar1;
}


