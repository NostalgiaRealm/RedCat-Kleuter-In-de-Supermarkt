
/* ==== FUN_004a52e9 @ 004a52e9 ==== 
 * signature: uint * __stdcall FUN_004a52e9(int param_1, short * param_2)
 * body: 004a52e9-004a5341
 */

uint * FUN_004a52e9(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)0x0;
  iVar2 = FUN_004a51e8(param_1);
  sVar1 = (short)iVar2;
  if (sVar1 == -1) {
    puVar3 = FUN_004a4a18((int)param_2);
  }
  else if (sVar1 == 0) {
    puVar3 = FUN_004a4296((int)param_2);
  }
  else if (sVar1 == -0xc) {
    FUN_004a5543(param_2);
  }
  else if (sVar1 == -0xd) {
    sVar1 = FUN_004a5694((undefined4 *)param_2);
    puVar3 = (uint *)(int)sVar1;
  }
  return puVar3;
}


