
/* ==== FUN_1001676f @ 1001676f ==== 
 * signature: undefined __stdcall FUN_1001676f(void)
 * body: 1001676f-100167ab
 */

void FUN_1001676f(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *DAT_10024f60;
  DAT_10024f60 = DAT_10024f60 + (byte)(&DAT_10021128)[cVar1];
  for (iVar2 = (uint)(byte)(&DAT_10021148)[cVar1] * DAT_100256c0 +
               (uint)(byte)(&DAT_10021138)[cVar1]; iVar2 != 0; iVar2 = iVar2 + -1) {
    FUN_100167ac();
  }
  return;
}


