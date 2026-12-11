
/* ==== FUN_004dd66c @ 004dd66c ==== 
 * signature: undefined __stdcall FUN_004dd66c(undefined4 * param_1, undefined4 * param_2)
 * body: 004dd66c-004dd699
 */

void FUN_004dd66c(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_004a8dd7((int)param_1);
  uVar2 = FUN_004a8dfd(param_2,uVar1);
  if ((char)uVar2 != '\0') {
    FUN_004a9151((void *)*param_1,(void *)*param_2,uVar1);
  }
  return;
}


