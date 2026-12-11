
/* ==== FUN_004e17c3 @ 004e17c3 ==== 
 * signature: undefined __stdcall FUN_004e17c3(int param_1)
 * body: 004e17c3-004e180f
 */

void FUN_004e17c3(int param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int local_4;
  
  *DAT_00538714 = 0;
  uVar1 = DAT_0052bfb8;
  psVar2 = FUN_004e129a(param_1,&local_4);
  if (psVar2 == (short *)0x0) {
    *DAT_00538714 = 0xff40;
  }
  else {
    psVar2[4] = 0;
    psVar2[5] = 0;
    FUN_004a90de(param_1);
  }
  DAT_0052bfb8 = uVar1;
  return;
}


