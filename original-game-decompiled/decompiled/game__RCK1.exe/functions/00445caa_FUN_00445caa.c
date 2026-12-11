
/* ==== FUN_00445caa @ 00445caa ==== 
 * signature: undefined __stdcall FUN_00445caa(int param_1, undefined4 * param_2)
 * body: 00445caa-00445d03
 */

void FUN_00445caa(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Dst;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = FUN_00416997((short)*param_2,(short)param_2[1]);
  iVar1 = FUN_00445c19(param_1,(int *)local_c);
  if (iVar1 == 0) {
    _Dst = (void *)FUN_00417827(local_8);
    _memset(_Dst,0,0x40);
    *(undefined1 *)((int)_Dst + 0xe) = local_c[0];
    FUN_00417f0d(local_8,0x11,0,0);
  }
  return;
}


