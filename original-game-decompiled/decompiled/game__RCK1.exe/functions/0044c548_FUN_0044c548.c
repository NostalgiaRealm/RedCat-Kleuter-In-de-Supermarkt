
/* ==== FUN_0044c548 @ 0044c548 ==== 
 * signature: undefined4 __stdcall FUN_0044c548(uint param_1, undefined4 * param_2)
 * body: 0044c548-0044c57b
 */

undefined4 FUN_0044c548(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (uVar1 = FUN_004ebd4e(), param_1 <= (uVar1 & 0xffff))) {
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = FUN_004ec778((short)param_1);
      *param_2 = uVar2;
    }
    return 0;
  }
  return 0x80040bce;
}


