
/* ==== FUN_0050f690 @ 0050f690 ==== 
 * signature: undefined * __stdcall FUN_0050f690(FARPROC param_1)
 * body: 0050f690-0050f6c1
 */

undefined * FUN_0050f690(FARPROC param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  
  if ((param_1 != (FARPROC)0x0) &&
     (bVar1 = FUN_0050e630(param_1), CONCAT31(extraout_var,bVar1) == 0)) {
    return (undefined *)0x0;
  }
  puVar2 = PTR_FUN_0052c830;
  PTR_FUN_0052c830 = param_1;
  return puVar2;
}


