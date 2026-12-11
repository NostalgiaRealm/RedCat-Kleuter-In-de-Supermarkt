
/* ==== FUN_0043848a @ 0043848a ==== 
 * signature: int __stdcall FUN_0043848a(int param_1, int param_2, uint param_3)
 * body: 0043848a-00438507
 */

int FUN_0043848a(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int local_8;
  
  bVar1 = param_1 < 0;
  bVar2 = param_2 < 0;
  bVar3 = (int)param_3 < 0;
  if (bVar1) {
    param_1 = -param_1;
  }
  if (bVar2) {
    param_2 = -param_2;
  }
  if (bVar3) {
    param_3 = -param_3;
  }
  local_8 = (int)((ulonglong)((longlong)param_1 * (longlong)param_2) / (ulonglong)param_3);
  if ((bVar3 != bVar2) != bVar1) {
    local_8 = -local_8;
  }
  return local_8;
}


