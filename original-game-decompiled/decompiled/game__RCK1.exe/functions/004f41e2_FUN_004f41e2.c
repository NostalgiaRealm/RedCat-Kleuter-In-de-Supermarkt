
/* ==== FUN_004f41e2 @ 004f41e2 ==== 
 * signature: undefined __stdcall FUN_004f41e2(undefined1 * param_1, short param_2, short param_3)
 * body: 004f41e2-004f4237
 */

void FUN_004f41e2(undefined1 *param_1,short param_2,short param_3)

{
  short *psVar1;
  undefined4 *extraout_EAX;
  byte *pbVar2;
  uint *puVar3;
  
  *param_1 = 0;
  puVar3 = FUN_004e1365(0x53545223,param_2);
  if ((extraout_EAX != (undefined4 *)0x0) &&
     (psVar1 = (short *)*extraout_EAX, psVar1 != (short *)0x0)) {
    if ((0 < param_3) && (param_3 <= *psVar1)) {
      pbVar2 = (byte *)(psVar1 + 1);
      while (param_3 = param_3 + -1, param_3 != 0) {
        pbVar2 = pbVar2 + *pbVar2 + 1;
      }
      FUN_004e1005(pbVar2,(byte *)puVar3);
    }
    FUN_004e1f56((int)extraout_EAX);
  }
  return;
}


