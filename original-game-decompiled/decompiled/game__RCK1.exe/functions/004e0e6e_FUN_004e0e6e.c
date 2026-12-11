
/* ==== FUN_004e0e6e @ 004e0e6e ==== 
 * signature: uint __stdcall FUN_004e0e6e(int * param_1, int param_2)
 * body: 004e0e6e-004e0ec7
 */

uint FUN_004e0e6e(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte local_10c;
  CHAR local_10b [263];
  
  FUN_004ba899(param_1,&local_10c,0x104);
  if (param_2 == 0) {
    iVar1 = FUN_00510780(local_10b);
  }
  else {
    iVar1 = FUN_00512710(local_10b);
  }
  uVar2 = -(uint)(iVar1 == 0) & 0xffff0000;
  if ((short)-(uint)(iVar1 == 0) != -1) {
    uVar2 = FUN_004e0e21(DAT_0052cc80);
  }
  return uVar2;
}


