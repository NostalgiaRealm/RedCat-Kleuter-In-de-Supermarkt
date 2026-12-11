
/* ==== FUN_00456b70 @ 00456b70 ==== 
 * signature: undefined4 __stdcall FUN_00456b70(char * param_1, undefined4 * param_2)
 * body: 00456b70-00456bbd
 */

undefined4 FUN_00456b70(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  
  sVar1 = _strlen(param_1);
  puVar2 = (undefined4 *)FUN_0050471d(sVar1 + 1,1);
  if (puVar2 == (undefined4 *)0x0) {
    *param_2 = 2;
  }
  else {
    FID_conflict__memcpy((void *)*puVar2,param_1,sVar1 + 1);
    *param_2 = 1;
  }
  param_2[1] = puVar2;
  return 0;
}


