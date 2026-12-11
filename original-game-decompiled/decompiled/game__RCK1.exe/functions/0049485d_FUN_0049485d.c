
/* ==== FUN_0049485d @ 0049485d ==== 
 * signature: undefined __stdcall FUN_0049485d(uint * param_1, int param_2)
 * body: 0049485d-004948b0
 */

void FUN_0049485d(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined4 *)FUN_00417896(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 0x45) {
      uVar2 = 3;
    }
    else if (param_2 == 0x232) {
      uVar2 = 1;
    }
    else {
      if (param_2 != 0x233) {
        return;
      }
      uVar2 = 7;
    }
    *(undefined2 *)(puVar1 + 6) = uVar2;
    FUN_004f5541(puVar1,*param_1);
    FUN_00417aea(*param_1,9);
  }
  return;
}


