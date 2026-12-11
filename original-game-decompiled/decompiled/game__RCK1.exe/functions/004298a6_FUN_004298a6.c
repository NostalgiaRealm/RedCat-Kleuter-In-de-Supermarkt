
/* ==== FUN_004298a6 @ 004298a6 ==== 
 * signature: undefined __stdcall FUN_004298a6(short param_1)
 * body: 004298a6-004298d3
 */

void FUN_004298a6(short param_1)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)FUN_0042971a(param_1);
  if (puVar1 != (ushort *)0x0) {
    *puVar1 = *puVar1 & 0xfffe;
    if (*(HGDIOBJ *)(puVar1 + 1) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(puVar1 + 1));
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
  }
  return;
}


