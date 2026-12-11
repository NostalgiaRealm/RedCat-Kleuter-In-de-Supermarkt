
/* ==== FUN_00406a1c @ 00406a1c ==== 
 * signature: undefined __stdcall FUN_00406a1c(short param_1)
 * body: 00406a1c-00406a5e
 */

void FUN_00406a1c(short param_1)

{
  ushort local_c;
  ushort local_a;
  ushort local_8;
  
  local_c = 0xffU - param_1 | (0xffU - param_1) * 0x100;
  if ((short)local_c == 0x8080) {
    local_c = 0x8000;
  }
  local_a = local_c;
  local_8 = local_c;
  FUN_004dede3((undefined4 *)&local_c);
  return;
}


