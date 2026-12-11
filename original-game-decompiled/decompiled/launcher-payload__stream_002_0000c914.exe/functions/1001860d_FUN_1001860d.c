
/* ==== FUN_1001860d @ 1001860d ==== 
 * signature: undefined4 __stdcall FUN_1001860d(void)
 * body: 1001860d-10018626
 */

undefined4 FUN_1001860d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


