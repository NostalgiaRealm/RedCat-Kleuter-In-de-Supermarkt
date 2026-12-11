
/* ==== FUN_0048ae90 @ 0048ae90 ==== 
 * signature: int __stdcall FUN_0048ae90(short param_1, int param_2)
 * body: 0048ae90-0048aece
 */

int FUN_0048ae90(short param_1,int param_2)

{
  char cVar1;
  int local_14;
  int local_10;
  int local_8;
  
  cVar1 = FUN_00490f0d(param_1);
  if (cVar1 == '\0') {
    local_10 = 0;
  }
  else {
    FUN_00497f6a(param_1,&local_14);
    if ((local_10 <= param_2) && (local_10 = param_2, local_8 < param_2)) {
      local_10 = local_8;
    }
  }
  return local_10;
}


