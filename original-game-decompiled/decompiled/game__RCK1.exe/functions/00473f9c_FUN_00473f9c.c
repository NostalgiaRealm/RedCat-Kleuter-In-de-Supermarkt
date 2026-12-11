
/* ==== FUN_00473f9c @ 00473f9c ==== 
 * signature: undefined2 __stdcall FUN_00473f9c(int * param_1)
 * body: 00473f9c-00473fdb
 */

undefined2 FUN_00473f9c(int *param_1)

{
  undefined2 uVar1;
  float10 fVar2;
  double local_c;
  
  uVar1 = 0;
  param_1[4] = param_1[4] + 8;
  if (*param_1 != 0) {
    fVar2 = FUN_00482dd3((double *)&stack0x00000008);
    local_c = (double)fVar2;
    FUN_004733ef((undefined1 *)&local_c);
    uVar1 = FUN_004262c7(*param_1,&local_c,8);
  }
  return uVar1;
}


