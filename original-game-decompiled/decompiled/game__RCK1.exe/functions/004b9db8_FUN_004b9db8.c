
/* ==== FUN_004b9db8 @ 004b9db8 ==== 
 * signature: void * __stdcall FUN_004b9db8(byte * param_1, void * param_2)
 * body: 004b9db8-004b9df1
 */

void * FUN_004b9db8(byte *param_1,void *param_2)

{
  size_t _Size;
  
  if (*param_1 == 0xff) {
    _Size = _strlen((char *)(param_1 + 1));
  }
  else {
    _Size = (size_t)*param_1;
  }
  FID_conflict__memcpy(param_2,param_1 + 1,_Size);
  *(undefined1 *)((int)param_2 + _Size) = 0;
  return param_2;
}


