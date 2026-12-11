
/* ==== FUN_10018ced @ 10018ced ==== 
 * signature: undefined4 __stdcall FUN_10018ced(void)
 * body: 10018ced-10018d06
 */

undefined4 FUN_10018ced(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


