
/* ==== FUN_0048aecf @ 0048aecf ==== 
 * signature: int __stdcall FUN_0048aecf(short param_1, int param_2)
 * body: 0048aecf-0048af0d
 */

int FUN_0048aecf(short param_1,int param_2)

{
  char cVar1;
  int local_14 [2];
  int local_c;
  
  cVar1 = FUN_00490f0d(param_1);
  if (cVar1 == '\0') {
    local_14[0] = 0;
  }
  else {
    FUN_00497f6a(param_1,local_14);
    if ((local_14[0] <= param_2) && (local_14[0] = param_2, local_c < param_2)) {
      local_14[0] = local_c;
    }
  }
  return local_14[0];
}


