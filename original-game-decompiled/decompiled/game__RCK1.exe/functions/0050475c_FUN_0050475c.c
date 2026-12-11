
/* ==== FUN_0050475c @ 0050475c ==== 
 * signature: uint * __stdcall FUN_0050475c(uint * param_1, void * param_2, size_t param_3)
 * body: 0050475c-005047a8
 */

uint * FUN_0050475c(uint *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_0050506e(param_1);
  puVar2 = FUN_0050503c(param_1,iVar1 + param_3);
  if (DAT_0052c568 == 0) {
    FID_conflict__memcpy((void *)(*param_1 + iVar1),param_2,param_3);
  }
  else {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}


