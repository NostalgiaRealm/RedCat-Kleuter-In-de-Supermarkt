
/* ==== FUN_004faa0d @ 004faa0d ==== 
 * signature: uint __stdcall FUN_004faa0d(int param_1)
 * body: 004faa0d-004faa60
 */

uint FUN_004faa0d(int param_1)

{
  uint local_8;
  
  local_8 = 0;
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_004fa365(&local_8,*(char *)(param_1 + 0xe),*(byte *)(param_1 + 0xc) & 0x7f,
                 *(undefined1 *)(param_1 + 0xd),(ushort)((*(byte *)(param_1 + 0xc) & 0x80) != 0));
  }
  return local_8;
}


