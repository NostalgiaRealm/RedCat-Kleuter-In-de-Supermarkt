
/* ==== FUN_00406d61 @ 00406d61 ==== 
 * signature: undefined __stdcall FUN_00406d61(int * param_1)
 * body: 00406d61-00406ddd
 */

void FUN_00406d61(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[3];
  if (iVar2 == 0) {
    if ((short)param_1[6] != 0xc) {
      return;
    }
    FUN_004e0172((undefined2 *)param_1[2],0,0,0,0);
    return;
  }
  iVar3 = FUN_004be83d(iVar2);
  param_1[5] = iVar3;
  sVar1 = (short)param_1[6];
  if (-1 < sVar1) {
    if (sVar1 < 2) {
      FUN_00406c2c(param_1,*(short *)(iVar2 + 0x22));
      return;
    }
    if (sVar1 == 0xb) {
      FUN_00406ccb(param_1);
      return;
    }
    if (sVar1 == 0xc) {
      FUN_00406d32(param_1);
      return;
    }
  }
  FUN_00406dde(param_1);
  return;
}


