
/* ==== FUN_004a8d17 @ 004a8d17 ==== 
 * signature: SIZE_T __stdcall FUN_004a8d17(SIZE_T param_1)
 * body: 004a8d17-004a8d32
 */

SIZE_T FUN_004a8d17(SIZE_T param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a9612(param_1);
  if ((char)uVar1 == '\0') {
    param_1 = GlobalCompact(param_1);
  }
  return param_1;
}


