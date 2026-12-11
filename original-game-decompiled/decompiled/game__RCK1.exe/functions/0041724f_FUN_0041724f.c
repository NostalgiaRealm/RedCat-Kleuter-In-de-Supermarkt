
/* ==== FUN_0041724f @ 0041724f ==== 
 * signature: undefined __stdcall FUN_0041724f(short param_1, byte * param_2)
 * body: 0041724f-00417318
 */

void FUN_0041724f(short param_1,byte *param_2)

{
  size_t sVar1;
  uint *puVar2;
  
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if ((int)sVar1 < 1) {
    puVar2 = (uint *)0x0;
  }
  else {
    if (*param_2 == 0xff) {
      sVar1 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar1 = (size_t)*param_2;
    }
    puVar2 = (uint *)FUN_0050471d(sVar1 + 2,1);
    if (puVar2 != (uint *)0x0) {
      FUN_005050ac(puVar2);
      if (*param_2 == 0xff) {
        sVar1 = _strlen((char *)(param_2 + 1));
      }
      else {
        sVar1 = (size_t)*param_2;
      }
      FID_conflict__memcpy((void *)*puVar2,param_2,sVar1 + 2);
      FUN_005050d2(puVar2);
    }
  }
  FUN_0050473d((undefined4 *)(*(int *)*DAT_0052e5d8 + param_1 * 0x18 + -4));
  *(uint **)(*(int *)*DAT_0052e5d8 + -4 + param_1 * 0x18) = puVar2;
  FUN_0045d674((int)DAT_0052e5d8);
  return;
}


