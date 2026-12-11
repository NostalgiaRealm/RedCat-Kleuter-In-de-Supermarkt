
/* ==== FUN_004171f4 @ 004171f4 ==== 
 * signature: undefined __stdcall FUN_004171f4(short param_1, undefined1 * param_2)
 * body: 004171f4-0041724e
 */

void FUN_004171f4(short param_1,undefined1 *param_2)

{
  uint *puVar1;
  size_t _Size;
  
  puVar1 = *(uint **)(param_1 * 0x18 + -4 + *(int *)*DAT_0052e5d8);
  if (puVar1 == (uint *)0x0) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    FUN_005050ac(puVar1);
    _Size = FUN_0050506e(puVar1);
    FID_conflict__memcpy(param_2,(void *)*puVar1,_Size);
    FUN_005050d2(puVar1);
  }
  return;
}


