
/* ==== FUN_0047d16a @ 0047d16a ==== 
 * signature: undefined __stdcall FUN_0047d16a(void)
 * body: 0047d16a-0047d1b5
 */

void FUN_0047d16a(void)

{
  ushort *puVar1;
  
  if (DAT_00535d78 == (uint *)0x0) {
    DAT_00535d06 = 0;
    DAT_00535d0a = 0;
  }
  else {
    puVar1 = FUN_004731d9(DAT_00535d78,0x3d,'\0',(ushort *)0x0);
    if ((puVar1 != (ushort *)0x0) && (*(int *)puVar1 == 3)) {
      DAT_00535d06 = *(undefined4 *)puVar1;
      DAT_00535d0a = *(undefined4 *)(puVar1 + 2);
    }
  }
  DAT_00535d86 = 1;
  return;
}


