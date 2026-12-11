
/* ==== FUN_004d07ea @ 004d07ea ==== 
 * signature: undefined __stdcall FUN_004d07ea(short param_1, POINT * param_2)
 * body: 004d07ea-004d0855
 */

void FUN_004d07ea(short param_1,POINT *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_004c73bf(0,1);
  if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
    FUN_004db6c1();
  }
  iVar2 = SetPolyFillMode(DAT_0052bef8,2);
  uVar1 = DAT_0052bdc0;
  DAT_0052bdc0 = 0;
  FUN_004d73aa(DAT_0052bef8,param_2,(int)param_1);
  DAT_0052bdc0 = uVar1;
  SetPolyFillMode(DAT_0052bef8,(int)(short)iVar2);
  return;
}


