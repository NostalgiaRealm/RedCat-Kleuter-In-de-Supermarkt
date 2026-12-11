
/* ==== FUN_0043f2c6 @ 0043f2c6 ==== 
 * signature: int __stdcall FUN_0043f2c6(ushort param_1)
 * body: 0043f2c6-0043f308
 */

int FUN_0043f2c6(ushort param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((((param_1 < *(ushort *)(DAT_00533aa0 + 4)) &&
       (piVar1 = (int *)((uint)param_1 * 0x20 + 0x926 + DAT_00533aa0),
       *(short *)((uint)param_1 * 0x124 + 8 + DAT_00533aa0) != 0)) && (piVar1 != (int *)0x0)) &&
     (*piVar1 != 0)) {
    iVar2 = piVar1[6];
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


