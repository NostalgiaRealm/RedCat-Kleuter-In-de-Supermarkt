
/* ==== FUN_004d832a @ 004d832a ==== 
 * signature: undefined4 __stdcall FUN_004d832a(int * param_1)
 * body: 004d832a-004d8373
 */

undefined4 FUN_004d832a(int *param_1)

{
  int iVar1;
  int iVar2;
  HRGN pHVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 10);
    if (((iVar2 == 0) || (DAT_0052bf1c == iVar2)) || (DAT_0052bf20 == iVar2)) {
      pHVar3 = CreateRectRgn((int)*(short *)(iVar1 + 4),(int)*(short *)(iVar1 + 2),
                             (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 6));
      *(HRGN *)(iVar1 + 10) = pHVar3;
    }
  }
  return *(undefined4 *)(*param_1 + 10);
}


