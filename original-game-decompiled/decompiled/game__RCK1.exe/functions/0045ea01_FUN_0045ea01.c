
/* ==== FUN_0045ea01 @ 0045ea01 ==== 
 * signature: uint * __stdcall FUN_0045ea01(byte * param_1, int * param_2, uint param_3)
 * body: 0045ea01-0045ea2e
 */

uint * FUN_0045ea01(byte *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_0045e7ec(param_1,param_2,param_3);
  if (iVar1 == -1) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = FUN_0045f412(DAT_00535e00,iVar1,param_3);
  }
  return puVar2;
}


