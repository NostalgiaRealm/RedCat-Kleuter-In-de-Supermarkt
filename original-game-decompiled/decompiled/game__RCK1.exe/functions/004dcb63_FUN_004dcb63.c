
/* ==== FUN_004dcb63 @ 004dcb63 ==== 
 * signature: uint __stdcall FUN_004dcb63(undefined4 * param_1)
 * body: 004dcb63-004dcbbc
 */

uint FUN_004dcb63(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *in_stack_00000018;
  
  if (DAT_0052beb0 < 0x18) {
    iVar2 = FUN_00505a3c();
    if (in_stack_00000018 != (undefined1 *)0x0) {
      *in_stack_00000018 = 0;
    }
    if (iVar2 == 0) {
      DAT_0052beb0 = DAT_0052beb0 + 1;
      in_stack_00000018 = (undefined1 *)FUN_00467d75(2);
    }
    uVar1 = CONCAT22((short)((uint)in_stack_00000018 >> 0x10),(short)iVar2);
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
    uVar1 = 0xffff;
  }
  return uVar1;
}


