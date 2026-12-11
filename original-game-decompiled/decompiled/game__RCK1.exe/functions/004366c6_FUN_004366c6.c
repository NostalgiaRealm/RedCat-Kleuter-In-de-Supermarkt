
/* ==== FUN_004366c6 @ 004366c6 ==== 
 * signature: undefined1 __stdcall FUN_004366c6(undefined * param_1)
 * body: 004366c6-00436702
 */

undefined1 FUN_004366c6(undefined *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined *local_4;
  
  uVar2 = 0;
  if (param_1 != (undefined *)0x0) {
    FUN_004dda4b(&local_4);
    FUN_004e006e(param_1);
    uVar1 = FUN_00436703((undefined4 *)(param_1 + 0x10));
    uVar2 = (undefined1)uVar1;
    FUN_004e006e(local_4);
  }
  return uVar2;
}


