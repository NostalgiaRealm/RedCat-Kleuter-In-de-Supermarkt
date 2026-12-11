
/* ==== FUN_0041e40e @ 0041e40e ==== 
 * signature: int * __stdcall FUN_0041e40e(int * param_1)
 * body: 0041e40e-0041e4f2
 */

int * FUN_0041e40e(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  size_t _Size;
  size_t _Size_00;
  short local_24 [10];
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_10 = *(undefined4 **)(*param_1 + 0x3e);
  _Size = FUN_00504d10((int)local_10);
  FUN_004fadfe(param_1,local_24);
  FUN_00436cc6(0,(int)*(short *)(*param_1 + 0x3c),param_1);
  local_c = FUN_004f3b2c(param_1);
  _Size_00 = FUN_00504d10((int)local_c);
  FUN_004fadcc(param_1,local_24);
  local_8 = (int *)FUN_00504cda(_Size_00 + _Size + 0xc);
  DAT_0052f748 = DAT_0052c568;
  cVar2 = FUN_0043636d();
  if (cVar2 == '\0') {
    FID_conflict__memcpy((void *)(*local_8 + 0xc),(void *)*local_10,_Size);
    FID_conflict__memcpy((void *)(*local_8 + _Size + 0xc),(void *)*local_c,_Size_00);
    puVar1 = (undefined4 *)*local_8;
    *puVar1 = 0xc;
    puVar1[1] = _Size;
    puVar1[2] = _Size_00;
    FUN_00435af9(&local_c);
  }
  else {
    FUN_00435af9(&local_8);
    FUN_00435af9(&local_c);
    local_8 = (int *)0x0;
  }
  return local_8;
}


