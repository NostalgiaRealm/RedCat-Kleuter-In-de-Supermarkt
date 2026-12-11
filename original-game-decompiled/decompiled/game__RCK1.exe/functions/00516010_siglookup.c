
/* ==== siglookup @ 00516010 ==== 
 * signature: uint __cdecl siglookup(int param_1)
 * body: 00516010-00516040
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0052d650;
  do {
    if (puVar1[1] == param_1) break;
    puVar1 = puVar1 + 3;
  } while (puVar1 < &DAT_0052d650 + DAT_0052d6d0 * 3);
  return -(uint)(puVar1[1] == param_1) & (uint)puVar1;
}


