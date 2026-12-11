
/* ==== FUN_004840e4 @ 004840e4 ==== 
 * signature: undefined __stdcall FUN_004840e4(short param_1, void * param_2, int param_3)
 * body: 004840e4-00484150
 */

void FUN_004840e4(short param_1,void *param_2,int param_3)

{
  size_t _Size;
  byte local_10c;
  char local_10b [263];
  
  FUN_00482d7d(DAT_00535d16,param_1,&local_10c);
  if (local_10c == 0xff) {
    _Size = _strlen(local_10b);
  }
  else {
    _Size = (size_t)local_10c;
  }
  if (param_3 <= (int)_Size) {
    _Size = param_3 - 1;
  }
  FID_conflict__memcpy(param_2,local_10b,_Size);
  *(undefined1 *)((int)param_2 + _Size) = 0;
  return;
}


