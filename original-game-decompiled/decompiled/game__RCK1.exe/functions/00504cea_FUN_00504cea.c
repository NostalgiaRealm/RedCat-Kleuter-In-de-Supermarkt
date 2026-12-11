
/* ==== FUN_00504cea @ 00504cea ==== 
 * signature: undefined __stdcall FUN_00504cea(uint * param_1)
 * body: 00504cea-00504d0f
 */

void FUN_00504cea(uint *param_1)

{
  int iVar1;
  byte bVar2;
  
  if (param_1 != (uint *)0x0) {
    if (*param_1 != 0) {
      bVar2 = 1;
      iVar1 = FUN_004a8dd7((int)param_1);
      FUN_004c0094(iVar1,bVar2);
    }
    FUN_004a8dbe(param_1);
  }
  return;
}


