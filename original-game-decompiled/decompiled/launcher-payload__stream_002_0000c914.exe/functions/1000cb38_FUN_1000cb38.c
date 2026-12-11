
/* ==== FUN_1000cb38 @ 1000cb38 ==== 
 * signature: undefined __stdcall FUN_1000cb38(void)
 * body: 1000cb38-1000cb6b
 */

void FUN_1000cb38(void)

{
  LONG LVar1;
  int lOffset;
  
  lOffset = *(int *)(DAT_10024f6c + 0xc) - *(int *)(DAT_10024f6c + 0x10);
  LVar1 = _llseek(*(HFILE *)(DAT_10024f6c + 0x20),0,2);
  if ((lOffset < LVar1) && (-1 < lOffset)) {
    _llseek(*(HFILE *)(DAT_10024f6c + 0x20),lOffset,0);
  }
  return;
}


