
/* ==== FUN_004fd404 @ 004fd404 ==== 
 * signature: int __stdcall FUN_004fd404(uint * param_1, undefined4 * param_2)
 * body: 004fd404-004fd478
 */

int FUN_004fd404(uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *_Dst;
  size_t _Size;
  
  _Size = (size_t)*(short *)(*param_1 + 0x12);
  iVar2 = *(int *)(*param_1 + 8);
  uVar1 = FUN_004fd386(param_1,iVar2);
  if ((char)uVar1 == '\0') {
    iVar2 = -1;
  }
  else {
    _Dst = (undefined4 *)((int)*(short *)(*param_1 + 0x10) + _Size * iVar2 + *param_1);
    if (_Size == 1) {
      *(undefined1 *)_Dst = *(undefined1 *)param_2;
    }
    else if (_Size == 2) {
      *(undefined2 *)_Dst = *(undefined2 *)param_2;
    }
    else if (_Size == 4) {
      *_Dst = *param_2;
    }
    else {
      FID_conflict__memcpy(_Dst,param_2,_Size);
    }
  }
  return iVar2;
}


