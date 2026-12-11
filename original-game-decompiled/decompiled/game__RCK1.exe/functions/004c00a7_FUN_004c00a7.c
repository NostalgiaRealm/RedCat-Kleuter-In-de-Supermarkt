
/* ==== FUN_004c00a7 @ 004c00a7 ==== 
 * signature: byte __stdcall FUN_004c00a7(void)
 * body: 004c00a7-004c00cd
 */

byte FUN_004c00a7(void)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = FUN_004c0078(0);
  bVar2 = cVar1 != '\0';
  cVar1 = FUN_004c0066(0);
  if (cVar1 != '\0') {
    bVar2 = bVar2 | 2;
  }
  return bVar2;
}


