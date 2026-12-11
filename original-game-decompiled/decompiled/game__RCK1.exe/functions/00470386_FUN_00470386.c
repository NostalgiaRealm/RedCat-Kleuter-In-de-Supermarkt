
/* ==== FUN_00470386 @ 00470386 ==== 
 * signature: undefined __stdcall FUN_00470386(void)
 * body: 00470386-004703b5
 */

void FUN_00470386(void)

{
  ushort *puVar1;
  
  puVar1 = FUN_004731d9(DAT_00535c8c,0x3d,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    puVar1[0] = 4;
    puVar1[1] = 0;
    puVar1[2] = 1;
    puVar1[3] = 0;
    *(undefined2 *)(*DAT_00535c78 + 0x3c) = 1;
  }
  return;
}


