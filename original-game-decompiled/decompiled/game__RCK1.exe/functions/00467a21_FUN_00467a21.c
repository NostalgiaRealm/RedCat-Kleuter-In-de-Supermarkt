
/* ==== FUN_00467a21 @ 00467a21 ==== 
 * signature: undefined2 __stdcall FUN_00467a21(short param_1)
 * body: 00467a21-00467a5d
 */

undefined2 FUN_00467a21(short param_1)

{
  short sVar1;
  HFILE HVar2;
  undefined2 uVar3;
  
  uVar3 = 0xffff;
  sVar1 = (&DAT_00538180)[param_1];
  if (0 < sVar1) {
    HVar2 = _lclose((int)sVar1);
    uVar3 = (short)HVar2;
  }
  (&DAT_00538180)[param_1] = 0;
  FUN_00467696(param_1);
  return uVar3;
}


