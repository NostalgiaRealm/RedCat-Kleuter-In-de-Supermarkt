
/* ==== FUN_1000a5b0 @ 1000a5b0 ==== 
 * signature: undefined4 __stdcall FUN_1000a5b0(void)
 * body: 1000a5b0-1000a65d
 */

undefined4 FUN_1000a5b0(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_10014224 == 0) {
    PTR_PTR_10013ab4 = (undefined *)&PTR_DAT_10013a08;
    FUN_1000a9e0(DAT_10014268);
    FUN_10004eb0((undefined *)DAT_10014268);
    DAT_10014268 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_10008b30(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000a660((char *)piVar1);
  if (uVar2 != 0) {
    FUN_1000a9e0(piVar1);
    FUN_10004eb0((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_10013ab4 = (undefined *)piVar1;
  FUN_1000a9e0(DAT_10014268);
  FUN_10004eb0((undefined *)DAT_10014268);
  DAT_10014268 = piVar1;
  return 0;
}


