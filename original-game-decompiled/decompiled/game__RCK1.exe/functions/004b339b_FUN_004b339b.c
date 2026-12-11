
/* ==== FUN_004b339b @ 004b339b ==== 
 * signature: int __stdcall FUN_004b339b(undefined4 * param_1)
 * body: 004b339b-004b33c3
 */

int FUN_004b339b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_004fd331(0x2c,0x18,1);
  *param_1 = piVar1;
  iVar2 = (int)DAT_0052c568;
  if (iVar2 == 0) {
    FUN_004b3320(param_1);
  }
  return iVar2;
}


