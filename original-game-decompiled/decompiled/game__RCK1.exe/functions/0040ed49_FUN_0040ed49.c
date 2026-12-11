
/* ==== FUN_0040ed49 @ 0040ed49 ==== 
 * signature: undefined __stdcall FUN_0040ed49(void)
 * body: 0040ed49-0040ed8b
 */

void FUN_0040ed49(void)

{
  SHORT SVar1;
  
  SVar1 = GetAsyncKeyState(0x11);
  DAT_00532c3f = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  SVar1 = GetAsyncKeyState(0x10);
  DAT_00532c41 = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  SVar1 = GetAsyncKeyState(0x12);
  DAT_00532c40 = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  return;
}


