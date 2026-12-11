
/* ==== FUN_004c0a71 @ 004c0a71 ==== 
 * signature: undefined __stdcall FUN_004c0a71(short param_1, char param_2)
 * body: 004c0a71-004c0ab2
 */

void FUN_004c0a71(short param_1,char param_2)

{
  undefined4 *extraout_EAX;
  uint *puVar1;
  
  puVar1 = FUN_004e1365(0x414c5254,param_1);
  if (extraout_EAX == (undefined4 *)0x0) {
    FUN_004e1f8f();
  }
  else {
    FUN_004c0a11((short *)*extraout_EAX,(short *)&DAT_0052df8e);
    if (param_2 == '\0') {
      FUN_00409b77((short)puVar1,(undefined *)0x0);
    }
    else {
      FUN_00409b89((short)puVar1,(undefined *)0x0);
    }
  }
  return;
}


