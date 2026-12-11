
/* ==== FUN_0047f569 @ 0047f569 ==== 
 * signature: undefined __stdcall FUN_0047f569(short param_1, undefined4 param_2, int param_3)
 * body: 0047f569-0047f59d
 */

void FUN_0047f569(short param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = FUN_004826b9(&DAT_00535d06);
  puVar1 = DAT_00535d0a;
  if (bVar2) {
    iVar3 = FUN_0050506e(DAT_00535d0a);
    FUN_004762ef(param_1,param_3,(byte *)*puVar1,iVar3 + -1);
    FUN_00483490();
  }
  return;
}


