
/* ==== FUN_00480bbe @ 00480bbe ==== 
 * signature: undefined __stdcall FUN_00480bbe(undefined2 param_1)
 * body: 00480bbe-00480be8
 */

void FUN_00480bbe(undefined2 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_00535db6 * 0xe + 0x14 + *DAT_00535d32);
  *puVar1 = FUN_00480ba1;
  *(undefined2 *)((int)puVar1 + 10) = param_1;
  FUN_00480ba1();
  return;
}


