
/* ==== FUN_004fdf48 @ 004fdf48 ==== 
 * signature: undefined4 __stdcall FUN_004fdf48(HWND param_1, int param_2)
 * body: 004fdf48-004fdfad
 */

undefined4 FUN_004fdf48(HWND param_1,int param_2)

{
  short extraout_AX;
  uint *puVar1;
  undefined2 extraout_var;
  undefined2 uVar3;
  short sVar4;
  int iVar2;
  
  puVar1 = (uint *)FUN_004db622(0,0,0,0);
  if (puVar1 == (uint *)0x0) {
    sVar4 = 1;
    uVar3 = 0;
  }
  else {
    FUN_004d832a((int *)puVar1);
    iVar2 = GetUpdateRgn(param_1,*(HRGN *)(*puVar1 + 10),0);
    extraout_AX = (short)iVar2;
    FUN_004dc542(param_1,(int *)puVar1);
    if ((extraout_AX != 0) && (extraout_AX != 1)) {
      FUN_004d8be2(*(int **)(param_2 + 0x7a),(int *)puVar1,*(int **)(param_2 + 0x7a));
    }
    FUN_004db6a0(puVar1);
    sVar4 = extraout_AX;
    uVar3 = extraout_var;
  }
  return CONCAT22(uVar3,sVar4);
}


