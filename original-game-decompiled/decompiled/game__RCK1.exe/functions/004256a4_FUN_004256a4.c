
/* ==== FUN_004256a4 @ 004256a4 ==== 
 * signature: int __stdcall FUN_004256a4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004256a4-004256f5
 */

int FUN_004256a4(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_00426567(param_1);
  iVar2 = FUN_00425630(param_1,param_3);
  sVar1 = *(short *)(param_1 + 0x80);
  if (sVar1 == 0) {
    iVar3 = FUN_0042645d(param_1,iVar2);
    *(undefined4 *)(iVar3 + 0x10) = param_2;
  }
  *(short *)(param_1 + 0x80) = sVar1;
  if (sVar1 != 0) {
    iVar2 = -1;
  }
  FUN_0042658d(param_1);
  return iVar2;
}


