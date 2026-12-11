
/* ==== FUN_0046d9ed @ 0046d9ed ==== 
 * signature: undefined __stdcall FUN_0046d9ed(void)
 * body: 0046d9ed-0046da56
 */

void FUN_0046d9ed(void)

{
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if ((local_c == 8) && (local_8 == 0x42)) {
    if ((char)DAT_00535cee == '\0') {
      FUN_00471cad(0x18);
    }
    else {
      if (0 < DAT_00535cea) {
        FUN_00471dc4(0x65,(short)DAT_00535cea);
      }
      FUN_00472009(0x53,&DAT_00535ce6);
    }
  }
  else {
    FUN_00471d7f(&local_c);
    FUN_0046fdc3(0x1aa,0);
  }
  return;
}


