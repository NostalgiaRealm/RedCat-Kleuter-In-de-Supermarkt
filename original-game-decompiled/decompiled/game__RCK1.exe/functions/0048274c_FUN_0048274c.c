
/* ==== FUN_0048274c @ 0048274c ==== 
 * signature: bool __stdcall FUN_0048274c(uint * param_1, undefined2 * param_2)
 * body: 0048274c-00482773
 */

bool FUN_0048274c(uint *param_1,undefined2 *param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = FUN_004826d7(param_1,param_2);
  bVar2 = (char)uVar1 != '\0';
  if (!bVar2) {
    FUN_004825bf(0xb);
  }
  return bVar2;
}


