
/* ==== FUN_0044c57c @ 0044c57c ==== 
 * signature: undefined4 __stdcall FUN_0044c57c(uint param_1, short param_2)
 * body: 0044c57c-0044c5a7
 */

undefined4 FUN_0044c57c(uint param_1,short param_2)

{
  uint uVar1;
  
  if ((param_1 != 0) && (uVar1 = FUN_004ebd4e(), param_1 <= (uVar1 & 0xffff))) {
    FUN_004ebf4e((short)param_1,param_2);
    return 0;
  }
  return 0x80040bce;
}


