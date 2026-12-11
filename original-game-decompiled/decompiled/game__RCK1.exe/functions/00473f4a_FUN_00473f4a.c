
/* ==== FUN_00473f4a @ 00473f4a ==== 
 * signature: undefined __stdcall FUN_00473f4a(int * param_1, byte * param_2)
 * body: 00473f4a-00473f9b
 */

void FUN_00473f4a(int *param_1,byte *param_2)

{
  short sVar1;
  uint uVar2;
  
  if (*param_2 == 0xff) {
    _strlen((char *)(param_2 + 1));
  }
  sVar1 = FUN_00473ec3(param_1);
  if (sVar1 == 0) {
    if (*param_2 == 0xff) {
      uVar2 = _strlen((char *)(param_2 + 1));
    }
    else {
      uVar2 = (uint)*param_2;
    }
    FUN_00473fdc(param_1,uVar2,param_2 + 1);
  }
  return;
}


