
/* ==== FUN_0046d1bf @ 0046d1bf ==== 
 * signature: undefined __stdcall FUN_0046d1bf(void)
 * body: 0046d1bf-0046d236
 */

void FUN_0046d1bf(void)

{
  short sVar1;
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if (local_c == 0) {
    FUN_00471dab();
    return;
  }
  if (local_c == 8) {
    if (local_8 == 0x42) {
      if ((char)DAT_00535cee != '\0') {
        FUN_00472009(0x53,&DAT_00535ce2);
        return;
      }
      sVar1 = 0x17;
      goto LAB_0046d22e;
    }
    if (local_8 == 0x16c) {
      if (DAT_00535cf4 != '\0') {
        FUN_00472009(0x53,&DAT_00535cf0);
        return;
      }
      sVar1 = 0x2a;
      goto LAB_0046d22e;
    }
  }
  sVar1 = 0x27;
LAB_0046d22e:
  FUN_00471cad(sVar1);
  return;
}


