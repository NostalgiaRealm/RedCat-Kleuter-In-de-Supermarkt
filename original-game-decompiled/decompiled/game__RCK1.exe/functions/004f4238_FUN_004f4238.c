
/* ==== FUN_004f4238 @ 004f4238 ==== 
 * signature: undefined __stdcall FUN_004f4238(undefined4 * param_1, short param_2, short param_3)
 * body: 004f4238-004f4281
 */

void FUN_004f4238(undefined4 *param_1,short param_2,short param_3)

{
  short *psVar1;
  undefined4 *extraout_EAX;
  undefined4 uVar2;
  short sVar3;
  uint *puVar4;
  
  if ((param_3 < 1) ||
     (puVar4 = FUN_004e1365(0x50415423,param_2), extraout_EAX == (undefined4 *)0x0)) {
    uVar2 = 0;
    *param_1 = 0;
  }
  else {
    sVar3 = (short)puVar4 + -1;
    if (*(short *)*extraout_EAX <= sVar3) {
      return;
    }
    psVar1 = (short *)*extraout_EAX + sVar3 * 4 + 1;
    *param_1 = *(undefined4 *)psVar1;
    uVar2 = *(undefined4 *)(psVar1 + 2);
  }
  param_1[1] = uVar2;
  return;
}


