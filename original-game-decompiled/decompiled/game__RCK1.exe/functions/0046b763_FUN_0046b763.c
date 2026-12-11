
/* ==== FUN_0046b763 @ 0046b763 ==== 
 * signature: undefined __stdcall FUN_0046b763(void)
 * body: 0046b763-0046b7d5
 */

void FUN_0046b763(void)

{
  undefined4 *extraout_EAX;
  undefined4 *extraout_EAX_00;
  
  FUN_0046b7fd();
  FUN_004e1365(0x494e544c,0);
  if (extraout_EAX != (undefined4 *)0x0) {
    DAT_00529a28 = FUN_004a8c7f(0x20);
    FUN_004a9151((void *)*extraout_EAX,DAT_00529a28,0x20);
    FUN_004e1f56((int)extraout_EAX);
  }
  FUN_0046b805();
  FUN_004e1365(0x494e544c,1);
  if (extraout_EAX_00 != (undefined4 *)0x0) {
    DAT_00529a2c = FUN_004a8c7f(0x14c);
    FUN_004a9151((void *)*extraout_EAX_00,DAT_00529a2c,0x14c);
    FUN_004e1f56((int)extraout_EAX_00);
  }
  FUN_0046bb79();
  return;
}


