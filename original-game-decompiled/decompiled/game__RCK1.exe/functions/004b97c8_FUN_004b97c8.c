
/* ==== FUN_004b97c8 @ 004b97c8 ==== 
 * signature: bool __stdcall FUN_004b97c8(int * param_1)
 * body: 004b97c8-004b9811
 */

bool FUN_004b97c8(int *param_1)

{
  bool bVar1;
  
  if (param_1 == (int *)0x0) {
    bVar1 = false;
  }
  else if (DAT_00532b38 == '\0') {
    bVar1 = false;
  }
  else if (*(short *)(*DAT_00532ad6 + 4) == 0) {
    bVar1 = *(short *)(**(int **)(**(int **)(*DAT_00532ad6 + 0x16) + 0x2a) + 6) ==
            *(short *)(*param_1 + 6);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


