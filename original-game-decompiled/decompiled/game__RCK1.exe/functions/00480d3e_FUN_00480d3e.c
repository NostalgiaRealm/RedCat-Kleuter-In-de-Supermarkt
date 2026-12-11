
/* ==== FUN_00480d3e @ 00480d3e ==== 
 * signature: bool __stdcall FUN_00480d3e(ushort param_1)
 * body: 00480d3e-00480d9d
 */

bool FUN_00480d3e(ushort param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = DAT_00535d44;
  if (DAT_00535d44 < 0) {
    iVar3 = FUN_00496671(1);
    if (iVar3 < 1) {
      sVar2 = 0;
    }
    else {
      uVar4 = FUN_00496671(1);
      sVar2 = (short)uVar4 + -1;
    }
    FUN_00483b0c(sVar2);
  }
  DAT_00535db6 = FUN_00482d1a(param_1);
  FUN_00480c96(param_1,-1);
  if (-1 < sVar1) {
    FUN_00483b0c(sVar1);
  }
  return DAT_00535d8a == 0;
}


