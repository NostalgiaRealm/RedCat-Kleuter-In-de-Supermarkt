
/* ==== FUN_1000878d @ 1000878d ==== 
 * signature: undefined4 __stdcall FUN_1000878d(void)
 * body: 1000878d-100087a6
 */

undefined4 FUN_1000878d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


