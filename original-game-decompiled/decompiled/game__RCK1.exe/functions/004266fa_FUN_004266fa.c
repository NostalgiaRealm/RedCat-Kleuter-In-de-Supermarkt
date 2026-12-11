
/* ==== FUN_004266fa @ 004266fa ==== 
 * signature: void * __stdcall FUN_004266fa(undefined4 param_1, int param_2)
 * body: 004266fa-00426783
 */

void * FUN_004266fa(undefined4 param_1,int param_2)

{
  void *_Dst;
  uint *puVar1;
  uint uVar2;
  
  if (param_2 < 3) {
    param_2 = 3;
  }
  _Dst = (void *)FUN_00504ffc(0xac,1);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    _memset(_Dst,0,0xac);
    puVar1 = (uint *)FUN_0050471d(0x18,3);
    if (puVar1 == (uint *)0x0) {
      FUN_00505024((uint)_Dst);
      _Dst = (void *)0x0;
    }
    else {
      *(undefined4 *)((int)_Dst + 8) = param_1;
      *(int *)((int)_Dst + 0x1a) = param_2;
      *(uint **)((int)_Dst + 0x12) = puVar1;
      uVar2 = FUN_005050ac(puVar1);
      *(uint *)((int)_Dst + 0x16) = uVar2;
      *(undefined2 *)((int)_Dst + 0x1e) = 1;
      *(undefined4 *)((int)_Dst + 0xe) = 0;
      *(undefined1 *)((int)_Dst + 0x83) = 0;
      FUN_0042664a((int)_Dst);
      FUN_0042658d((int)_Dst);
    }
  }
  return _Dst;
}


