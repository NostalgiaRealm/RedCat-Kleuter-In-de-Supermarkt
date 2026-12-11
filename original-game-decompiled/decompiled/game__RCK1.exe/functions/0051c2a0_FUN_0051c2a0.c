
/* ==== FUN_0051c2a0 @ 0051c2a0 ==== 
 * signature: undefined FUN_0051c2a0(void)
 * body: 0051c2a0-0051c2d5
 */

void FUN_0051c2a0(void)

{
  ushort *puVar1;
  
  DAT_0053990c = FUN_0050e1c0(0x80);
  if (DAT_0053990c == (ushort *)0x0) {
    __amsg_exit(0x18);
  }
  puVar1 = DAT_0053990c;
  puVar1[0] = 0;
  puVar1[1] = 0;
  DAT_00539908 = DAT_0053990c;
  return;
}


