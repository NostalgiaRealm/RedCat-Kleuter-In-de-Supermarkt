
/* ==== FUN_1001506b @ 1001506b ==== 
 * signature: undefined __cdecl FUN_1001506b(undefined4 * param_1)
 * body: 1001506b-1001508e
 */

void __cdecl FUN_1001506b(undefined4 *param_1)

{
  if ((*(byte *)((int)param_1 + 0x25) & 4) == 0) {
    FUN_1001553a((HGLOBAL)param_1[0xc]);
  }
  else {
    DeleteMetaFile((HMETAFILE)param_1[0xd]);
  }
  *param_1 = 0;
  return;
}


