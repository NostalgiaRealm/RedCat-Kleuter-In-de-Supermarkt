
/* ==== FUN_0048d978 @ 0048d978 ==== 
 * signature: undefined __stdcall FUN_0048d978(short param_1, undefined4 * param_2)
 * body: 0048d978-0048d9c9
 */

void FUN_0048d978(short param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if ((0 < param_1) && (uVar2 = FUN_00493682(), param_1 <= (short)uVar2)) {
    piVar3 = (int *)FUN_0050471d(10,1);
    if (piVar3 == (int *)0x0) {
      return;
    }
    puVar1 = (undefined4 *)*piVar3;
    *puVar1 = &PTR_FUN_0052a588;
    puVar1[1] = 1;
    *(short *)(puVar1 + 2) = param_1;
    *param_2 = 6;
    param_2[1] = piVar3;
    return;
  }
  *param_2 = 0;
  return;
}


