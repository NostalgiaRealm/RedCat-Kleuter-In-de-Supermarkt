
/* ==== FUN_004bf42c @ 004bf42c ==== 
 * signature: undefined __stdcall FUN_004bf42c(byte * param_1, byte * param_2)
 * body: 004bf42c-004bf44f
 */

void FUN_004bf42c(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  do {
    uVar2 = uVar2 - 1;
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = bVar1;
    param_2 = param_2 + 1;
  } while (-1 < (int)uVar2);
  return;
}


