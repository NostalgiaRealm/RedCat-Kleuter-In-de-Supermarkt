
/* ==== FUN_0046f7be @ 0046f7be ==== 
 * signature: undefined __stdcall FUN_0046f7be(undefined4 * param_1)
 * body: 0046f7be-0046f7ec
 */

void FUN_0046f7be(undefined4 *param_1)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = *(short *)(*DAT_00535c84 + 8);
  FUN_004fd404(DAT_00535c84,param_1);
  bVar2 = FUN_00471c97();
  if (bVar2) {
    FUN_00471dc4(0x44,sVar1 << 3);
  }
  return;
}


