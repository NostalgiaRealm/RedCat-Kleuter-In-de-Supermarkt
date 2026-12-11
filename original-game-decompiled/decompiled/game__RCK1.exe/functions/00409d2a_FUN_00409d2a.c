
/* ==== FUN_00409d2a @ 00409d2a ==== 
 * signature: uint __stdcall FUN_00409d2a(int param_1)
 * body: 00409d2a-00409d67
 */

uint FUN_00409d2a(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x3a) + 2 + (uint)(byte)~**(byte **)(param_1 + 0x58) * 8;
  local_8 = (uint)CONCAT12(*(undefined1 *)(iVar1 + 1),
                           CONCAT11(*(undefined1 *)(iVar1 + 3),
                                    *(undefined1 *)
                                     (*(int *)(param_1 + 0x3a) + 7 +
                                     (uint)(byte)~**(byte **)(param_1 + 0x58) * 8)));
  return local_8;
}


