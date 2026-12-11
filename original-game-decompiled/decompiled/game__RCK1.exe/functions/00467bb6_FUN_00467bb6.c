
/* ==== FUN_00467bb6 @ 00467bb6 ==== 
 * signature: LONG __stdcall FUN_00467bb6(short param_1, LONG param_2, ushort param_3)
 * body: 00467bb6-00467bf9
 */

LONG FUN_00467bb6(short param_1,LONG param_2,ushort param_3)

{
  short sVar1;
  LONG LVar2;
  
  if ((&DAT_00538180)[param_1] == 0) {
    FUN_004677e1(1,param_1);
  }
  sVar1 = (&DAT_00538180)[param_1];
  LVar2 = -1;
  if (0 < sVar1) {
    LVar2 = _llseek((int)sVar1,param_2,(uint)param_3);
  }
  return LVar2;
}


