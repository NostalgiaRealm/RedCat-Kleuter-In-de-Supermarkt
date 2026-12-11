
/* ==== FUN_004bf188 @ 004bf188 ==== 
 * signature: int * __stdcall FUN_004bf188(short param_1)
 * body: 004bf188-004bf1d2
 */

int * FUN_004bf188(short param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00532ad6;
  if (8 < param_1) {
    piVar2 = DAT_00532a84;
  }
  if (*(short *)(**(int **)(*piVar2 + 0x16) + 0x20) == param_1) {
    piVar2 = *(int **)(**(int **)(*piVar2 + 0x16) + 0x2a);
  }
  else {
    iVar1 = FUN_00416997(0xffff,0xff9b);
    piVar2 = FUN_004b96f7(iVar1,param_1);
  }
  return piVar2;
}


