
/* ==== FUN_004bf831 @ 004bf831 ==== 
 * signature: undefined __stdcall FUN_004bf831(void)
 * body: 004bf831-004bf872
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bf831(void)

{
  int extraout_EAX;
  int iVar1;
  
  _DAT_0052f75a = 0xffff;
  FUN_004e1365(0x524f574e,0);
  DAT_0052f768 = extraout_EAX;
  iVar1 = FUN_00504d10(extraout_EAX);
  _DAT_0052f766 = (undefined2)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
  DAT_0052e5d8 = &DAT_0052f76e;
  FUN_0045d135((int *)&DAT_0052f76e,0);
  return;
}


